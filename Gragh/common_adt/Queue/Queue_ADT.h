#ifndef GRAGH_QUEUE_ADT_H
#define GRAGH_QUEUE_ADT_H

typedef int QueueType;
#define QUEUE_SIZE 1024

// 存放顶点下标的顺序队列
typedef struct Queue{
    QueueType data[QUEUE_SIZE];
    int front;
    int rear;
}Queue;

#endif // GRAGH_QUEUE_ADT_H