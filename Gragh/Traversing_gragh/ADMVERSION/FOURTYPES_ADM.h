#ifndef FOURTYPES_ADM_H
#define FOURTYPES_ADM_H

#include "ADM_ADT.h"
void Init_ADM_DG_AND_UDG(MGraph *G);  // 初始化邻接矩阵属性的一般图
void Init_ADM_DN_AND_UDN(MGraph *G);  // 初始化邻接矩阵属性的一般网
void BFS(MGraph *G,int v,int visited[]); // 广度优先遍历，原子
void DFSRe(MGraph *G,int v,int visited[]); // 非递归深度优先遍历，原子
void DFS(MGraph *G,int v,int visited[]); // 深度优先遍历，原子
#endif
// FOURTYPES_ADM_H
