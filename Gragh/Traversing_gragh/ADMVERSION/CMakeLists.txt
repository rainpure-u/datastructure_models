add_executable(traversing_gragh_adm
    Main.c
    ADM_f_ADT.c
    FOURTYPES_ADM.c
    Service.c
    Tools.c
)

target_include_directories(traversing_gragh_adm PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
# 栈和队列都来自图的通用库（替换排序库，避免两套队列符号冲突）
target_link_libraries(traversing_gragh_adm PUBLIC gragh_common_adt)
