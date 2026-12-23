#include <stdio.h>

// 希尔排序

// 版本1.增量序列设为数组本身长度的减半序列
void ShellSortByHalf(int a[],int n)
{
    for(int d=n/2;d>=1;d/=2)
    {
        for(int i=d;i<n;i++)
        {
            int key = a[i];
            int j = i-d; // j指向待插入头部子序列的最后一个元素位置
            while(j>=0 && a[j] > key)
            {
                a[j+d] = a[j]; // 按照增量后移
                j-=d; // 继续比较子序列里的前一个元素
            }
            a[j+d] = key; // 插入
        }
    }
}

// 版本2.自定义增量序列
void ShellSortBySeries(int a[],int n,int ds[],int dsLen)
{
    for(int index = 0;index < dsLen;index++)
    {
        int d = ds[index];
        for(int i=d;i<n;i++)
        {
            int key = a[i];
            int j = i-d; // j指向待插入头部子序列的最后一个元素位置
            while(j>=0 && a[j] > key)
            {
                a[j+d] = a[j]; // 按照增量后移
                j-=d; // 继续比较子序列里的前一个元素
            }
            a[j+d] = key; // 插入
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
    int b[n];
    for(int i=0;i<n;i++)
    {
        b[i] = a[i]; // 拷贝一份
    }
    
    int ds[] = {4,2,1}; // 自定义增量序列

    ShellSortByHalf(a,n); // 推荐的减半增量序列排序
    ShellSortBySeries(b,n,ds,3); // 自定义增量序列排序

    // 输出排序后的数组
    printf("希尔排序后的数组为：\n");
    printf("推荐的减半增量序列排序：");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");
    printf("自定义增量序列排序：");
    for(int i=0;i<n;i++)
    {
        printf("%d ",b[i]);
    }

    return 0;
}