#ifndef ADM_ADT_H
#define ADM_ADT_H

#define INFINITY 0x7fff  // 权值无穷大（网用）
#define MAX_VERTEX_NUM 100  // 最大顶点数

// 图的类型：有向图、有向网、无向图、无向网（简单图，无自环，无重边）
typedef enum { DG=0, DN=1, UDG=2, UDN=3 } GraphKind;

typedef char VertexType;  // 顶点数据类型，这里用字符顶点名
typedef int ArcType;      // 边的权值类型
typedef int InfoType;     // 边的附加信息类型，这里用整数

// 邻接矩阵的单元格
typedef struct ArcCell 
{
    ArcType adj;  // 邻接量：普通图存 0/1，网存 权值/INFINITY
    // 可扩展其他边信息
    InfoType *info; // 边的附加信息指针
} ArcCell, AdjMatrix[MAX_VERTEX_NUM][MAX_VERTEX_NUM];

// 图的完整结构
typedef struct 
{
    VertexType vexs[MAX_VERTEX_NUM];  // 顶点表
    AdjMatrix arcs;                   // 邻接矩阵
    int vexnum, arcnum;               // 顶点数、边数
    GraphKind kind;                   // 图的种类
} MGraph;

#endif
