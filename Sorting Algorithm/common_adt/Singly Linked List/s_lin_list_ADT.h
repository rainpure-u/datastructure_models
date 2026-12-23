#ifndef S_LIN_LIST_ADT_H
#define S_LIN_LIST_ADT_H

typedef int datatype;  // 定义数据域的存储类型为整型

// 单向链表结构体定义
typedef struct Sin_LNode
{
    datatype data;           // 数据域
    struct Sin_LNode *next;  // 指针域
} Sin_LNode;                 // 或sin_lin_list

#endif