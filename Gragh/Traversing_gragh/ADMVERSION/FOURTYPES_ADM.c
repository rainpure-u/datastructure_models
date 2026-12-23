#include "FOURTYPES_ADM.h"
#include "Tools.h"
#include <stdio.h>
#include "Queue_f_ADT.h"
#include "Stack_f_ADT.h"
// 初始化一般图
void Init_ADM_DG_AND_UDG(MGraph *G)
{
    G->arcnum = 0; // 初始化边数为0
    G->vexnum = 0; // 初始化顶点数为0
    // 初始化顶点表各个元素为'\0'
    for(int i=0;i<MAX_VERTEX_NUM;i++)
    {
        G->vexs[i] = '\0';
    }
    // 初始化邻接矩阵各个元素为0、info为NULL
    {
        for(int i=0;i<MAX_VERTEX_NUM;i++)
        {
            for(int j=i;j<MAX_VERTEX_NUM;j++)
            {
                G->arcs[i][j].adj = 0;
                G->arcs[j][i].adj = 0; 
                G->arcs[i][j].info = NULL; 
                G->arcs[j][i].info = NULL; 
            }
        }
    }
}

// 初始化网
void Init_ADM_DN_AND_UDN(MGraph *G)
{
    G->arcnum = 0; // 初始化边数为0
    G->vexnum = 0; // 初始化顶点数为0
    // 初始化顶点表各个元素为'\0'
    for(int i=0;i<MAX_VERTEX_NUM;i++)
    {
        G->vexs[i] = '\0';
    }
    // 初始化邻接矩阵各个元素为无穷、info为NULL
    {
        for(int i=0;i<MAX_VERTEX_NUM;i++)
        {
            G->arcs[i][i].adj = 0; // 初始化对角线元素为0
            G->arcs[i][i].info = NULL; // 初始化对角线元素的info为NULL
            for(int j=i;j<MAX_VERTEX_NUM;j++)
            {
                if(i!=j) // 跳过对角线
                {
                    G->arcs[i][j].adj = INFINITY;
                    G->arcs[j][i].adj = INFINITY; 
                    G->arcs[i][j].info = NULL; 
                    G->arcs[j][i].info = NULL; 
                }
            }
        }
    }
}  

// 广度优先遍历，原子
void BFS(MGraph *G,int v,int visited[])
{
    // 创建并初始化辅助队列
    Queue Q;
    InitQueue(&Q);

    // 从v开始
    visitVertex(G->vexs[v]);  // 访问v顶点
    visited[v] = 1; // 访问标记
    Enqueue(&Q, v); // 入队
    while(!QueueEmpty(&Q))
    {
        Dequeue(&Q,&v); // 此顶点出队

        // 可能有更好的实现，此处通过遍历顶点表，在邻接矩阵中找到与v直接相邻的顶点并遍历输出
        for(int j=0;j<G->vexnum;j++) 
        {
            ArcType noedge = 0; // 非边判据
            // 图和网的非边判据不同
            switch(G->kind)
            {
                case UDG:
                case DG:
                    noedge = G->arcs[v][j].adj == 0;
                    break;
                case UDN:
                case DN:
                    noedge = G->arcs[v][j].adj == INFINITY;
                    break;
                default:
                    break;
            }
            if(!noedge && !visited[j])
            {
                visited[j] = 1; // 访问标记
                visitVertex(G->vexs[j]); // 访问j顶点
                Enqueue(&Q, j); // 入队
            }
        }
    }
}

// 递归式深度优先遍历，原子
void DFSRe(MGraph *G,int v,int visited[])
{
    visitVertex(G->vexs[v]);// 访问v顶点
    visited[v] = 1; // 访问标记
    for(int j=0;j<G->vexnum;j++)
    {
        ArcType noedge = 0; // 非边判据
        // 图和网的非边判据不同
        switch(G->kind)
        {
            case UDG:
            case DG:
                noedge = G->arcs[v][j].adj == 0;
                break;
            case UDN:
            case DN:
                noedge = G->arcs[v][j].adj == INFINITY;
                break;
            default:
                break;
        }
        if(!noedge && !visited[j])
        {
            DFSRe(G,j,visited); // 递归访问j顶点，由递归入口负责访问和标记
        }
    }
}

// 非递归式深度优先遍历，原子
void DFS(MGraph *G,int v,int visited[])
{
    // 创建并初始化辅助栈
    Stack S;
    InitStack(&S);

    visitVertex(G->vexs[v]);// 访问v顶点
    visited[v] = 1; // 访问标记
    Push(&S,v); // 入栈
    while(!StackEmpty(&S))
    {
        GetTop(&S,&v); // 读取栈顶顶点
        for(int j=0;j<G->vexnum;j++)
        {
            ArcType noedge = 0; // 非边判据
            // 图和网的非边判据不同
            switch(G->kind)
            {
                case UDG:
                case DG:
                    noedge = G->arcs[v][j].adj == 0;
                    break;
                case UDN:
                case DN:
                    noedge = G->arcs[v][j].adj == INFINITY;
                    break;
                default:
                    break;
            }
            if(!noedge && !visited[j])
            {
                visited[j] = 1; // 访问标记
                visitVertex(G->vexs[j]); // 访问j顶点
                Push(&S,j); // 入栈
            }
            else
            {
                Pop(&S,&v); // 此顶点出栈
            }
        }
    }
}
