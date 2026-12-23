#define MAX_VERTEX_NUM 100 // 最大顶点数
typedef int InfoType;     // 边的附加信息类型，这里用整数
typedef char VertexType;  // 顶点数据类型，这里用字符顶点名
typedef enum { DG=0, DN=1, UDG=2, UDN=3 } GraphKind; // 图的类型：有向图、有向网、无向图、无向网

typedef struct ArcNode
{
    int adjvex; // 该弧所指向的顶点位置（索引）
    struct ArcNode *nextarc; // 指向下一个弧的指针(弧尾相同的弧)，链表结构
    InfoType *info; // 边的附加信息指针
} ArcNode;

typedef struct VNode
{
    VertexType data; // 顶点数据
    ArcNode *firstarc; // 指向第一条出边的指针
} VNode,AdjList[MAX_VERTEX_NUM]; // 点节点或邻接表数组（储存每个顶点，作为其邻接表的头）

typedef struct 
{
    AdjList vertices; // 邻接表数组，储存每个顶点的头邻接表
    int vexnum, arcnum; // 顶点数、边数
    GraphKind kind; // 图的种类
} ALGraph;
