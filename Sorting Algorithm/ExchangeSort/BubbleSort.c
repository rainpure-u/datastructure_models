#include <stdio.h>

// 暴力冒泡排序

void BubbleSort(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n-1;j++)
        {
            if(a[j]>a[j+1])
            {
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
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
    BubbleSort(a,n);
    
    // 输出排序后的数组
    printf("冒泡排序后的数组为：");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    
    return 0;
}