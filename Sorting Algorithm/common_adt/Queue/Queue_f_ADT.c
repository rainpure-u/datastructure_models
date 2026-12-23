#include "Queue_f_ADT.h"

void InitQueue(Queue *queue){
    queue->front = 0;
    queue->rear = 0;
}

void Enqueue(Queue *queue, QueueType x)
{
    queue->data[queue->rear++] = x;
}

void Dequeue(Queue *queue, QueueType *x)
{
    if(QueueEmpty(queue))
    {
        return;
    }
    *x = queue->data[queue->front];
    queue->front++;
}

void GetFront(Queue *queue, QueueType *x)
{
    if(QueueEmpty(queue))
    {
        return;
    }
    *x = queue->data[queue->front];
}

bool QueueEmpty(Queue *queue)
{
    return queue->front == queue->rear;
}

int GetQueueLength(Queue *queue)
{
    return queue->rear - queue->front;
}