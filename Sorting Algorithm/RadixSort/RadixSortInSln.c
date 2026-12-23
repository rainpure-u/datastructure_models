#include <stdio.h>
#include <stdlib.h>
#include "s_lin_list_f_ADT.h"
#include <math.h>

// 链式基数排序

// 链式基数排序需要手动使用（静态/动态）单链表和队列数据结构
// 这里的基数采用十进制：k为位序（0=个位），第k位数字经 /10^k %10 取得，从低位到高位逐趟排序
 
// 按基数分配，返回单链表数组
Sin_LNode* DistributeInSln(int a[],Sin_LNode L[10],int k,int n)
{
    // 按基数分配，计算每个元素第k位的位序，入相应单链表
    for(int i=0;i<n;i++)
    {
        int index = (a[i] / (int)pow(10,k)) % 10;
        sin_lin_list_insert_tail(&L[index],a[i]);
    }

    return L;
}

// 按基数收集，选取非空的单链表依次合并到结果链表
void CollectInSln(int a[],Sin_LNode L[10])
{
    // 初始化结果链表头节点为哨兵（非空即可）
    Sin_LNode *Lresult = NULL;
    Lresult = sin_lin_list_ini(); // 头节点元素为INITDATA,详见s_lin_list_f_ADT.h

    Sin_LNode* tail = Lresult;
    for(int i=0;i<10;i++)
    {
        if(!sin_lin_list_is_empty(&L[i]))
        {
            tail->next = L[i].next; // 跳过哨兵节点合并
            tail = sin_lin_list_get_tail(tail); // tail更新为合并后的链表尾节点
            L[i].next = NULL; // 清空此位置的链表，供下一趟分配
        }
    }

    // 遍历链表，将元素赋值给数组
    int index = 0;
    Sin_LNode *p = Lresult->next; // 游标从首个数据节点走，跳过哨兵
    while(p != NULL)
    {
        a[index++] = p->data;
        p = p->next;
    }

    // 释放结果链（含哨兵），Lresult本身不动，供此处整链回收
    p = Lresult;
    while(p != NULL)
    {
        Sin_LNode *q = p;
        p = p->next;
        free(q);
    }
}

// 获取序列中的最大数字
int GetMax(int a[],int n)
{
    int max = a[0];
    for(int i=1;i<n;i++)
    {
        if(a[i] > max)
        {
            max = a[i];
        }
    }
    return max;
}

// 获取最大数字的位数，即基数排序需要的趟数
int GetRadixSeqLen(int max)
{
    int index = 0;
    while(max > 0)
    {
        index++;
        max /= 10;
    }
    return index;
}

void RadixSortInSln(int a[],int n)
{
    Sin_LNode L[10];
    // 初始化单链表数组
    for(int i=0;i<10;i++)
    {
        sin_lin_list_ini_override(&L[i]);
    }
    // 排序趟数 = 最大值的位数
    int len = GetRadixSeqLen(GetMax(a,n));

    for(int i=0;i<len;i++)
    {
        DistributeInSln(a,L,i,n); // 分配一趟
        CollectInSln(a,L); // 收集一趟
    }

}

int main()
{
    int n;
    printf("请输入数组长度：");
    scanf("%d",&n);
    int a[n];
    printf("请输入%d个数组元素：",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    
    RadixSortInSln(a,n);
    printf("链式基数排序（单链表实现）后的数组为：");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");
    return 0;
}