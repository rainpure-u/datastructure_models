#include <stdio.h>

// 堆排序

// 二叉堆采用二叉树的顺序存储表示，在程序中即直接使用数组
// 在完全二叉树的层序遍历序列中，总根节点索引为1，若树根索引为k,则其可能的左孩子为2k,右孩子为2k+1
// a[0] 留为哨兵，脏值，满足二叉堆的索引关系，不读取


// 将当前堆（以a[k]为根节点的三元子树）调整为大根堆，服务于升序排序需要(相应也可以有HeapAdjustLight)
void HeapAdjustHeavy(int a[],int k,int n)
{
    a[0] = a[k]; // 记录根节点

    for(int i=2*k;i<=n;i*=2) // 由树根向下按父子链序遍历,起始即为第二层左孩子
    {
        if(i<n && a[i] < a[i+1]) i++; // 左右孩子都存在，取较大者，即此句不执行取左，执行取右
        if(a[0] >= a[i]) break; // 根大于左右孩子，整个三元子树已调整为大根堆，结束
        else
        {
            a[k] = a[i]; // 将较大者放到根的位置
            k = i; // 将最初的根的索引指向较大者，完成交换
        }
    }
    a[k] = a[0]; // 将根节点放到正确位置
}

void HeapSort(int a[],int n)
{
    // 将传入的数组整体梳理成大根堆
    for(int i=n/2;i>=1;i--) // 取前一半索引即可，叶子节点不处理，从下到上调整
    {
        HeapAdjustHeavy(a,i,n);
    }
    
    for(int i=n;i>1;i--) // i指向当前堆底部元素
    {
        int temp =a[1]; // 取当前堆顶元素，将堆顶堆底元素交换
        a[1] = a[i]; 
        a[i] = temp;

        // 当前堆底元素以后的元素已经被调整为有序
        // 目前只有可能以新堆顶为根的子树可能不满足大根堆，故将其调整
        HeapAdjustHeavy(a, 1, i-1);
    }
}

int main()
{
    int n;
    printf("请输入数组长度：");
    scanf("%d",&n);
    int a[n+1]; // a[0]留为哨兵，a[1..n]存放n个有效元素
    printf("请输入%d个数组元素：",n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
    }
    HeapSort(a, n);

    // 输出排序后的数组（跳过a[0]哨兵）
    printf("堆排序后的数组为：");
    for(int i=1;i<=n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}