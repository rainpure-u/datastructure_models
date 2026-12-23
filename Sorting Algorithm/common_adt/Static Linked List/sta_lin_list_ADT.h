#ifndef STA_L_LIST_ADT_H
#define STA_L_LIST_ADT_H
#define MAX_SIZE 100
typedef int Status;
typedef struct
{
    int data; // 数据域
    int next; // 指针域
}Sta_LNode;

typedef struct 
{
    Sta_LNode r[MAX_SIZE]; // 以数组形式保存链表
    int length; // 链表当前实际长度
}Sta_LList;

#endif