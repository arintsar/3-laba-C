
#ifndef QUEUE_H
#define QUEUE_H

struct QueueNode {
    int data;
    struct QueueNode *next;
};

struct Queue {
    struct QueueNode *head;
    struct QueueNode *tail;
};

void queue_initialize(struct Queue *queue);

int queue_is_empty(struct Queue *queue);

int queue_enqueue(struct Queue *queue, int element);
//добавление элемента

int queue_dequeue(struct Queue *queue, int *element);
//удаление первого элемента

int queue_front(struct Queue *queue, int *element);
//показ первого эл-та без удаления

void queue_print(struct Queue *queue);

void queue_clear(struct Queue *queue);

#endif
