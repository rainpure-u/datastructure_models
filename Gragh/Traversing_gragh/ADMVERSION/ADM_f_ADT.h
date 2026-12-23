#ifndef ADM_F_ADT_H
#define ADM_F_ADT_H

#include "ADM_ADT.h"

void InitMGraph(MGraph *G,GraphKind kind);  // 初始化邻接矩阵属性的图G，指定图的类型
void CreateMGraph(MGraph *G,VertexType vexs[],int vexnum,ArcType arcs[MAX_VERTEX_NUM][MAX_VERTEX_NUM]); 
// 通过给定的顶点信息、顶点数、和邻接矩阵数组，生成一个对应的邻接矩阵图G
void displayMGraph(MGraph *G); // 显示邻接矩阵图G的邻接矩阵
void DFSTraverse(MGraph *G); // 非递归式深度优先遍历图G,栈实现
void DFSReTaverse(MGraph *G); // 递归式深度优先遍历图G
void BFSTraverse(MGraph *G); // 广度优先遍历图G,队列实现
void DeleteMGraph(MGraph *G); // 销毁邻接矩阵图G


#endif
// ADM_F_ADT_H
