#include <stdio.h>

// 简单选择排序

// 在数组某个指定子序列中挑出最小值,返回其在a中的索引
int SelectMin(int a[],int start,int end)
{
    int min = a[start]; // 记录当前最小值
    int minIndex = start; // 记录当前最小值的索引
    for(int i=start;i<=end;i++)
    {
        if(a[i] <= min)
        {
            min = a[i];
            minIndex = i;
        }
    }
    return minIndex;
}

void SelectSort(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        int j =SelectMin(a, i, n-1); // 找到后部未排序子序列中最小元素的索引
        // 交换当前最小元素和当前i指向的元素
        if(i != j)
        {
            int temp = a[j];
            a[j] = a[i];
            a[i] = temp;
        }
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
    SelectSort(a,n);

    // 输出排序后的数组
    printf("简单选择排序后的数组为：");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }

    return 0;
}