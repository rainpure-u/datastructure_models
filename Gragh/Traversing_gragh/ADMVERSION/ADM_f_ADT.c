#include "ADM_ADT.h"
#include "FOURTYPES_ADM.h"
#include <stdio.h>
#include <stdlib.h>

void InitMGraph(MGraph *G,GraphKind kind)
{   
    G->kind = kind; // 初始化图类型信息标记
    switch (kind)
    {
    case DG:
    case UDG:
        Init_ADM_DG_AND_UDG(G);
        break;
    case DN:
    case UDN:
        Init_ADM_DN_AND_UDN(G);
        break;
    default:
        break;
    }
}

void CreateMGraph(MGraph *G,VertexType vexs[],int vexnum,ArcType arcs[MAX_VERTEX_NUM][MAX_VERTEX_NUM])
{
    G->vexnum = vexnum; // 设置顶点数
    G->arcnum = 0; // 初始化边数为0
    // 复制顶点信息
    for(int i=0;i<vexnum;i++)
    {
        G->vexs[i] = vexs[i];
    }
    // 复制邻接矩阵
    for(int i=0;i<vexnum;i++)
    {
        for(int j=0;j<vexnum;j++)
        {
            G->arcs[i][j].adj = arcs[i][j];
        }
    }
    
    // 按照不同的图类型，统计图的边数
    switch(G->kind)
    {
        case UDG:
        case UDN:
            for(int i=0;i<vexnum;i++)
            {
                for(int j=i;j<vexnum;j++) // 对称性，只遍历上三角
                {
                    if(i == j){continue;} // 跳过对角线元素，不支持自环
/*                      
                    // 一种更简洁的写法
                    ArcType noedge = (G->kind == UDG) ? 0 : INFINITY; // 非边时，避开的指标
                    if(G->arcs[i][j].adj != noedge)
                    {
                        G->arcnum++;
                    } 
*/
                    if(G->kind == UDG && G->arcs[i][j].adj != 0)// 无向图且有边
                    {
                        G->arcnum++;
                    }
                    else if(G->kind == UDN && G->arcs[i][j].adj != INFINITY)// 网且有边
                    {
                        G->arcnum++;
                    }
                }
            }
            break;

        case DG:
        case DN:
            for(int i=0;i<vexnum;i++)
            {
                for(int j=0;j<vexnum;j++) // 有向图/网，遍历整个邻接矩阵
                {
                    if(i == j){continue;} // 跳过对角线元素，不支持自环
/*                      
                    // 一种更简洁的写法
                    ArcType noedge = (G->kind == DG) ? 0 : INFINITY; // 非边时，避开的指标
                    if(G->arcs[i][j].adj != noedge)
                    {
                        G->arcnum++;
                    } 
*/
                    if(G->kind == DG && G->arcs[i][j].adj != 0)// 有向图且有边
                    {
                        G->arcnum++;
                    }
                    else if(G->kind == DN && G->arcs[i][j].adj != INFINITY)// 网且有边
                    {
                        G->arcnum++;
                    }
                }
            }
            break;
        default:
            break;
    }
}

void displayMGraph(MGraph *G)
{
    for(int i=0;i<G->vexnum;i++)
    {
        for(int j=0;j<G->vexnum;j++)
        {
            if(G->arcs[i][j].adj == INFINITY) printf("%4s", "INF");
            else printf("%4d", G->arcs[i][j].adj);
        }
        printf("\n"); // 换行
    }
}   

// 手动管理栈，实现深度优先遍历
void DFSTraverse(MGraph *G)
{
    // 创建访问标志数组并初始化
    int visited[G->vexnum];
    for(int i=0;i<G->vexnum;i++) visited[i] = 0;

    for(int i=0;i<G->vexnum;i++)
    {
        // 从每个从未被访问过的节点开始作深度优先遍历
        if(!visited[i])
        {
            DFS(G,i,visited);
        }
    }
    printf("\n");
}

// 手动管理队列，实现广度优先遍历
void BFSTraverse(MGraph *G)
{
    // 设置访问标志数组,0为未访问,1为已访问
    int visited[G->vexnum];
    // 初始化访问标志数组所有元素为0
    for(int i=0;i<G->vexnum;i++) visited[i] = 0;

    // 从0号顶点开始遍历
    for(int i=0;i<G->vexnum;i++)
    {
        // 从每个从未被访问过的节点开始作广度优先遍历（考虑到非连通图）
        if(!visited[i])
        {
            BFS(G,i,visited);
        }
    }
    printf("\n");
}

// 递归式深度优先遍历
void DFSReTaverse(MGraph *G)
{
    // 创建并初始化访问标志数组
    int visited[G->vexnum];
    // 初始化访问标志数组所有元素为0
    for(int i=0;i<G->vexnum;i++) visited[i] = 0;
    // 从0号顶点开始遍历
    for(int i=0;i<G->vexnum;i++)
    {
        // 从每个从未被访问过的节点开始作深度优先遍历
        if(!visited[i])
        {
            DFSRe(G,i,visited);
        }
    }
    printf("\n");
} 

void DeleteMGraph(MGraph *G)
{
    if(G == NULL) return;

    // 释放所有边上挂载的附加信息
    for(int i=0;i<G->vexnum;i++)
        for(int j=0;j<G->vexnum;j++)
            if(G->arcs[i][j].info != NULL)
            {
                free(G->arcs[i][j].info);
                G->arcs[i][j].info = NULL;
            }

    // 回归初始态：复用 Init，类型标记保留
    InitMGraph(G, G->kind);
}
