#include <stdio.h>
#include <string.h>

// 构造next数组，非常重要
void getNext(char *T,int next[])
{
    int i=1,j=0;
    next[0]=-1;
    next[1]=0;
    while(i<strlen(T))
    {
        if(j==0 || T[i] == T[j])
        {
            ++i;++j;
            // 若pi=pj ，字符匹配，则next[j+1] = next[j] + 1，找到最大前缀的长度+1
            next[i] = j;
        }
        else
        {
            // 否则，失配，按照next[j]回退，也不必一个一个移动匹配
            j = next[j];
        }
    }
}



int KMP(char *S,char *T,int pos) //pos为主串起始位置
{
    int i = pos;
    int j = 0;
    int next[100];
    getNext(T,next);
    while(S[i]!='\0' && T[j]!='\0')
    {
        if(j==0 || S[i]==T[j])
        {
            i++;
            j++;
        }
        else
        {
            j = next[j];
        }
    }
    if(T[j]=='\0') // j到达模式串末尾，匹配成功
        return i-j;
    else
        return -1; // 匹配失败
}

int main()
{
    char S[100]="helloworld",T[100]="world";
    int pos = KMP(S,T,0);
    if(pos!=-1)
        printf("匹配成功，位置为：%d\n",pos);
    else
        printf("匹配失败\n");
    return 0;
}