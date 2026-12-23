#ifndef GRAGH_STACK_ADT_H
#define GRAGH_STACK_ADT_H

typedef int StackType;
#define STACK_SIZE 1024

// 存放顶点下标的顺序栈
typedef struct Stack{
    StackType data[STACK_SIZE];
    int top;
}Stack;


#endif // GRAGH_STACK_ADT_H