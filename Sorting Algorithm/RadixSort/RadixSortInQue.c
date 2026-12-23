#include <stdio.h>
#include "Queue_f_ADT.h"
#include <math.h>

// 链式基数排序

// 链式基数排序需要手动使用（静态/动态）单链表和队列数据结构
// 这里的基数采用十进制：k为位序（0=个位），第k位数字经 /10^k %10 取得，从低位到高位逐趟排序

// 按基数分配,返回队列数组
Queue* DistributeInQue(int a[],Queue Q[10],int k,int n)
{
    // 按基数分配，计算每个元素第k位的位序，入相应队列
    for(int i=0;i<n;i++)
    {
        int index = (a[i] / (int)pow(10,k)) % 10;
        Enqueue(&Q[index],a[i]);
    }

    return Q;
}

// 按基数收集，将一趟分配后的元素按桶序写回数组
void CollectInQue(int a[],Queue Q[10])
{
    // 按基数收集，从队列中出队，将元素赋值给数组
    int index = 0;
    for(int i=0;i<10;i++)
    {
        while(!QueueEmpty(&Q[i]))
        {
            Dequeue(&Q[i], &a[index++]);
        }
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

void RadixSortInQue(int a[],int n)
{
    Queue Q[10];
    // 初始化队列数组
    for(int i=0;i<10;i++)
    {
        InitQueue(&Q[i]);
    }
    // 排序趟数 = 最大值的位数
    int len = GetRadixSeqLen(GetMax(a,n));
    for(int i=0;i<len;i++)
    {
        DistributeInQue(a,Q,i,n); // 分配一趟
        CollectInQue(a,Q); // 收集一趟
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

    RadixSortInQue(a,n);
    // 输出排序后的数组
    printf("链式基数排序(队列实现)后的数组为：");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");
}