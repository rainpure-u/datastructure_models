#include <stdio.h>

// 快速排序递归版

// 分区函数，返回枢轴的位置
int Partition(int a[],int low,int high)
{
    // low、high为元素处理端指针，low、high之间的序列为待处理序列
    int pivot = a[low]; // 将当前a[low]-a[high]这个子序列的首元素取为枢轴
    while(low < high) // 搜索枢轴位置
    {
        while(low < high && a[high] >= pivot) high--; // 相较枢轴有序，high指针前移
        a[low] = a[high]; // 找到比枢轴小的元素，移动到a[low]处
        while(low < high && a[low] <= pivot) low++; // 相较枢轴有序，low指针后移
        a[high] = a[low]; // 找到比枢轴大的元素，移动到a[high]处
    }
    a[low] = pivot; // 将枢轴放回正确位置
    return low; // 返回枢轴的位置
}

// 快速排序递归函数
void QuickSort(int a[],int low,int high)
{
    if(low >= high) return; // 递归结束条件
    int pivot = Partition(a,low,high); // 返回被排序子表中的枢轴位置
    QuickSort(a,low,pivot-1); // 递归排序枢轴左边的子序列
    QuickSort(a,pivot+1,high); // 递归排序枢轴右边的子序列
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
    QuickSort(a,0,n-1);

    // 输出排序后的数组
    printf("快速排序后的数组为：");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }

    return 0;
}