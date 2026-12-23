#include "Stack_f_ADT.h"

void InitStack(Stack *stack)
{
    stack->top = -1;
}

void Push(Stack *stack, StackType x)
{
    stack->top++;
    stack->data[stack->top] = x;
}

void Pop(Stack *stack, StackType *x)
{
    if(StackEmpty(stack))
    {
        return;
    }
    *x = stack->data[stack->top];
    stack->top--;
}

void GetTop(Stack *stack, StackType *x)
{
    if(StackEmpty(stack))
    {
        return;
    }
    *x = stack->data[stack->top];
}

bool StackEmpty(Stack *stack)
{
    return stack->top == -1;
}

int GetStackLength(Stack *stack)
{
    return stack->top + 1;
}