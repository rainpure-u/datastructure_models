#include "ADM_f_ADT.h"
#include "Service.h"
#include <stdio.h>

int main()
{
    MGraph G;
    InitMGraph(&G, DG); // 全局默认初始化为有向图
    int choice = 0;

    printf("图的遍历操作：\n");
    while(choice != 7)
    {
        Menu();
        printf("请输入您的选择：");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                f_CreateMGraph(&G);
                break;
            case 2:
                f_DisplayMGraph(&G);
                break;
            case 3:
                f_DFSTraverse(&G);
                break;
            case 4:
                f_DFSReTaverse(&G);
                break;
            case 5:
                f_BFSTraverse(&G);
                break;
            case 6:
                f_DeleteMGraph(&G);
                break;
            case 7:
                printf("感谢测试！\n");
                break;
            default:
                printf("无效的选择，请重新输入\n");
                break;
        }
    }
}