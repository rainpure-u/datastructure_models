#ifndef STACK_F_ADT_H
#define STACK_F_ADT_H
#include "Stack_ADT.h"
#include <stdlib.h>
#include <stdbool.h>

void InitStack(Stack *stack);   // 初始化顺序栈
void Push(Stack *stack, StackType x);   // 将x入栈
void Pop(Stack *stack, StackType *x);   // 将栈顶元素出栈，指针传递返回
void GetTop(Stack *stack, StackType *x);   // 仅获取栈顶元素，指针传递返回，不做实质性出栈
bool StackEmpty(Stack *stack);   // 判断栈是否为空
int GetStackLength(Stack *stack);   // 获取栈的长度

#endif