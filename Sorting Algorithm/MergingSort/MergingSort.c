#include <stdio.h>

// 归并排序

//此处用二路归并和递归形式实现

// 核心：归并两个有序数组
// low、high界定传入子序列的上下界，mid分割归并的两个子序列（不一定是正中间）
void Merge(int a[],int low,int mid,int high) 
{
    int i,j,k;// 三个指针：
    // i:左数组归并控制指针
    // j:右数组归并控制指针
    // k:指向最终归并数组末尾的控制指针
    int length = high + 1; // 直接复用a的绝对下标low..high，故需开到high+1
    int b[length]; // 辅助数组
    
    // 初始化辅助数组：将a的子序列复制到b
    for(k=low;k<=high;k++)
    {
        b[k] = a[k];
    }

    // i、j同步开始扫描子序列
    for(i=low,j=mid+1,k=low; i<=mid && j<=high; k++)
    {
        // 将较小值归入a
        if(b[i] < b[j]){a[k] = b[i++];}
        else{a[k] = b[j++];}
    }

    // 两个子序列长度可能不一样，将退出循环后还未清空的子序列元素直接归入a
    while(i<=mid)
    {
        a[k++] = b[i++];
    }
    while(j<=high)
    {
        a[k++] = b[j++];
    }
}

// 归并排序递归函数
void MergingSort(int a[],int low,int high)
{
    if(low < high)
    {
        // 2路归并
        int mid = (low + high) / 2; // 分割序列
        MergingSort(a,low,mid); // 对左子序列递归排序
        MergingSort(a,mid+1,high); // 对右子序列递归排序
        Merge(a,low,mid,high); // 归并两个有序子序列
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
    MergingSort(a,0,n-1);

    // 输出排序后的数组
    printf("归并排序后的数组为：");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}