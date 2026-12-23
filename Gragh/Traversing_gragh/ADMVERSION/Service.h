#ifndef SERVICE_H
#define SERVICE_H
#include "ADM_ADT.h"

void Menu();
void f_CreateMGraph(MGraph *G);
void f_DisplayMGraph(MGraph *G);
void f_DFSTraverse(MGraph *G);
void f_DFSReTaverse(MGraph *G);
void f_BFSTraverse(MGraph *G);
void f_DeleteMGraph(MGraph *G);

#endif