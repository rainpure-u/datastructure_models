#include <stdio.h>

// 直接插入排序
void InsertionSort(int a[],int n)
{
    int i,j;
    for(i=1;i<n;i++)
    {
        int key = a[i]; // 保存待插入头部子序列的元素
        j = i-1; // 从待插入元素的前一个元素开始比较
        while(j >= 0 && a[j]>key) // 比较
        {
            a[j+1] = a[j]; // 将当前元素后移
            j--; // 继续比较前一个元素
        }
        // 退出循环则找到了插入位置，将待插入元素插入到该位置
        a[j+1] = key; // 插入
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
    
    InsertionSort(a,n);
    
    // 输出排序后的数组
    printf("直接插入排序后的数组为：");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }


    return 0;
}

