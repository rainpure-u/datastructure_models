#include "Service.h"
#include <stdio.h>
#include "ADM_f_ADT.h"

void Menu()
{
    printf("1. 创建图\n");
    printf("2. 显示图的邻接矩阵\n");
    printf("3. 深度优先遍历\n");
    printf("4. 递归深度优先遍历\n");
    printf("5. 广度优先遍历\n");
    printf("6. 删除图\n");
    printf("7. 退出\n");
}

// 在顶点表中按名称定位顶点下标，未找到返回-1
static int LocateVex(MGraph *G,VertexType v)
{
    for(int i=0;i<G->vexnum;i++)
    {
        if(G->vexs[i] == v)
        {
            return i;
        }
    }
    return -1;
}

void f_CreateMGraph(MGraph *G)
{
    // 设置用户需要输入的各项信息
    VertexType vexs[MAX_VERTEX_NUM];
    ArcType arcs[MAX_VERTEX_NUM][MAX_VERTEX_NUM];

    // 提示用户输入图的类型
    printf("图的四种类型：有向图（0）、有向网（1）、无向图（2）、无向网（3）\n");
    printf("请输入图的类型：");
    int kind = 0;
    scanf("%d",&kind);
    G->kind = (GraphKind)kind;
    int isNet = (G->kind == DN || G->kind == UDN); // 网需要权值
    int isUndirected = (G->kind == UDG || G->kind == UDN); // 无向类需对称填边

    // 提示用户输入顶点数
    printf("请输入顶点数：");
    scanf("%d",&G->vexnum);

    // 提示用户依次输入顶点名称信息
    printf("请依次输入%d个顶点名称（单个字符，空格分隔）：",G->vexnum);
    for(int i=0;i<G->vexnum;i++)
    {
        scanf(" %c",&vexs[i]);
        G->vexs[i] = vexs[i]; // 同步进图，供LocateVex查名
    }

    // 初始化边的暂存矩阵：对角线为0，其余按类型填非边值（图填0，网填INFINITY）
    ArcType noedge = isNet ? INFINITY : 0;
    for(int i=0;i<G->vexnum;i++)
    {
        for(int j=0;j<G->vexnum;j++)
        {
            arcs[i][j] = (i == j) ? 0 : noedge;
        }
    }

    // 逐条输入边：起点名 终点名 [权值]，边数无需输入，由CreateMGraph统计
    int cont = 1;
    while(cont)
    {
        VertexType v1,v2;
        printf("请输入一条边的起点名 终点名：");
        scanf(" %c %c",&v1,&v2);
        int i = LocateVex(G,v1);
        int j = LocateVex(G,v2);
        if(i < 0 || j < 0)
        {
            printf("顶点名不存在，此边被忽略\n");
        }
        else
        {
            ArcType w = 1; // 图默认邻接量为1
            if(isNet)
            {
                printf("请输入权值：");
                scanf("%d",&w);
            }
            arcs[i][j] = w;
            if(isUndirected)
            {
                arcs[j][i] = w; // 无向类对称填边
            }
        }
        printf("继续输入边？（1=是 0=否）：");
        scanf("%d",&cont);
    }

    //调用下层函数创建邻接矩阵图G
    CreateMGraph(G,vexs,G->vexnum,arcs);
}

void f_DisplayMGraph(MGraph *G)
{
    printf("图的邻接矩阵为：\n");
    displayMGraph(G);
}

void f_DFSTraverse(MGraph *G)
{
    printf("深度优先遍历结果为：");
    DFSTraverse(G);
}

void f_DFSReTaverse(MGraph *G)
{
    printf("递归深度优先遍历结果为：");
    DFSReTaverse(G);
}

void f_BFSTraverse(MGraph *G)
{
    printf("广度优先遍历结果为：");
    BFSTraverse(G);
}

void f_DeleteMGraph(MGraph *G)
{
    DeleteMGraph(G);
    printf("图已删除\n");
}