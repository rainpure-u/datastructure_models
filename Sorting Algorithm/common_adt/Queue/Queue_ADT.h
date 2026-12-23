#ifndef QUEUE_ADT_H
#define QUEUE_ADT_H

typedef int QueueType; // 基数排序的队列存放记录索引/关键字，整型即可
#define QUEUE_SIZE 1024

// 存放整型元素的顺序队列（服务于链式基数排序的桶）
typedef struct Queue{
    QueueType data[QUEUE_SIZE];
    int front;
    int rear;
}Queue;

#endif