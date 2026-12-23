#define MAX_VERTEX_NUM 100  // 最大顶点数
typedef int InfoType;     // 边的附加信息类型，这里用整数
typedef char VertexType;  // 顶点数据类型，这里用字符顶点名
typedef enum { DG, DN, UDG, UDN } GraphKind; // 图的类型：有向图、有向网、无向图、无向网

typedef struct ArcBox
{
    int tailvex,headvex; // 弧的尾顶点和头顶点位置（索引）
    struct ArcBox *taillink,*headlink; 
    // 弧尾链(指向弧尾相同的弧，即出边链条)和弧头链(指向弧头相同的弧，即入边链条)
    InfoType *info; // 边的附加信息指针
} ArcBox;

typedef struct VNode
{
    VertexType data; // 顶点数据
    ArcBox *firstout,*firstin; // 指向第一条出边和第一条入边的指针
} VNode,AdjList[MAX_VERTEX_NUM]; // 点节点或邻接表数组（储存每个顶点，作为其邻接表的头）

typedef struct 
{
    AdjList xlist; // 顶点数组
    int vexnum,arcnum; // 顶点数、边数
    GraphKind kind; // 图的种类
} CRSLGraph;
