#ifndef QUEUE_F_ADT_H
#define QUEUE_F_ADT_H
#include "Queue_ADT.h"
#include <stdbool.h>
#include <stdlib.h>

void InitQueue(Queue *queue); // 初始化队列
void Enqueue(Queue *queue, QueueType x); // 入队
void Dequeue(Queue *queue, QueueType *x); // 出队
void GetFront(Queue *queue, QueueType *x); // 获取队头元素
bool QueueEmpty(Queue *queue); // 判断队列是否为空
int GetQueueLength(Queue *queue); // 获取队列长度

#endif