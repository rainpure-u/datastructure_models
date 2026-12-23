@echo off
chcp 65001 >nul
setlocal EnableExtensions
title 提交并推送代码到 GitHub
cd /d "%~dp0"

rem ============================================================
rem  用法：
rem    双击运行                 自动生成提交说明，提交全部修改后推送
rem    push-github.bat "说明"   使用指定提交说明
rem    push-github.bat --check  只检查环境，不提交、不推送
rem ============================================================

echo ============================================================
echo   提交本地修改并推送到 GitHub
echo   仓库目录: %~dp0
echo ============================================================
echo.

rem ---------- 1. 环境检查 ----------
where git >nul 2>nul
if errorlevel 1 (
    echo [错误] 未找到 git 命令，请先安装 Git 并把它加入 PATH。
    goto :fail
)

git rev-parse --is-inside-work-tree >nul 2>nul
if errorlevel 1 (
    echo [错误] 当前目录不是 Git 仓库。
    goto :fail
)

git remote get-url origin >nul 2>nul
if errorlevel 1 (
    echo [错误] 未配置远程仓库 origin。
    echo        可执行: git remote add origin https://github.com/rainpure-u/DATARSTRUCTURE.git
    goto :fail
)

for /f "delims=" %%b in ('git rev-parse --abbrev-ref HEAD') do set "BRANCH=%%b"
for /f "delims=" %%u in ('git remote get-url origin') do set "REMOTE_URL=%%u"

echo 当前分支: %BRANCH%
echo 远程仓库: %REMOTE_URL%
echo.

rem 只检查环境：push-github.bat --check
if /i "%~1"=="--check" (
    git status -sb
    echo.
    echo [检查模式] 环境正常，未执行提交或推送。
    goto :done
)

git config core.quotepath false

rem ---------- 2. 暂存全部修改 ----------
git add -A
if errorlevel 1 (
    echo [错误] git add 执行失败，请查看上方提示。
    goto :fail
)

git diff --cached --quiet
if errorlevel 1 goto :commit
echo [信息] 没有检测到需要提交的修改。

goto :sync

rem ---------- 3. 提交（相当于给当前版本存档）----------
:commit
set "MSG=%~1"
if defined MSG goto :do_commit

set "TS="
for /f "usebackq delims=" %%t in (`powershell -NoProfile -Command "Get-Date -Format 'yyyy-MM-dd HH:mm:ss'"`) do set "TS=%%t"
if not defined TS set "TS=%DATE% %TIME%"

set "DEFAULT_MSG=chore: 同步本地修改 (%TS%)"
set "MSG="
set /p "MSG=请输入提交说明（直接回车使用默认）: "
if not defined MSG set "MSG=%DEFAULT_MSG%"

:do_commit
echo [提交] %MSG%
git commit -m "%MSG%"
if errorlevel 1 (
    echo [错误] 提交失败，请查看上方提示。
    echo        常见原因: 未配置 user.name 或 user.email。
    goto :fail
)

rem ---------- 4. 先同步远程，避免推送被拒绝 ----------
:sync
git rev-parse --abbrev-ref --symbolic-full-name "@{u}" >nul 2>nul
if errorlevel 1 (
    echo [信息] 当前分支尚未关联远程分支，首次推送时会自动建立关联。
    goto :push
)

echo.
echo [同步] 拉取 origin/%BRANCH% 上的最新提交 ...
git pull --rebase --autostash
if errorlevel 1 (
    echo [错误] 拉取或变基失败，可能存在冲突。
    echo        已尝试回滚: git rebase --abort
    git rebase --abort >nul 2>nul
    goto :fail
)

rem ---------- 5. 推送到 GitHub ----------
:push
echo.
echo [推送] 正在推送到 GitHub ...
git push -u origin %BRANCH%
if errorlevel 1 (
    echo [错误] 推送失败。
    echo        请检查: 网络能否访问 GitHub、是否已登录 Git Credential Manager、
    echo        以及当前账号是否拥有该仓库的推送权限。
    goto :fail
)

echo.
echo [完成] 代码已推送到 %REMOTE_URL% 的分支 %BRANCH%
echo.
echo 最近提交:
git --no-pager log --oneline -3
echo.
git status -sb
goto :done

:fail
set "EXITCODE=1"
goto :end

:done
set "EXITCODE=0"

:end
echo.
pause
exit /b %EXITCODE%
