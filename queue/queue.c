#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

void queue_initialize(struct Queue *queue) {
    queue->head = NULL;
    queue->tail = NULL;
}

int queue_is_empty(struct Queue *queue) {
    return queue->head == NULL;
}

int queue_enqueue(struct Queue *queue, int element) {
    struct QueueNode *newNode = malloc(sizeof(struct QueueNode));

    if (newNode == NULL) {
        return 0;
    }

    newNode->data = element;
    newNode->next = NULL;

    if (queue_is_empty(queue)) {
        queue->head = newNode;
        queue->tail = newNode;
    }
    else {
        queue->tail->next = newNode;//находим указатель на след узел и связываем
        queue->tail = newNode;//tail указывает на последний узел
    }

    return 1;
}

int queue_dequeue(struct Queue *queue, int *del_element){
    if (queue_is_empty(queue)) {
        return 0;
    }
    
    struct QueueNode *delNode = queue->head;

    *del_element = delNode->data;
    queue->head = delNode->next;

    if (queue->head == NULL) {
        queue->tail = NULL;
    }

    free(delNode);

    return 1;
}

int queue_front(struct Queue *queue, int *element) {
    if (queue_is_empty(queue)) {
        return 0;
    }

    *element = queue->head->data;

    return 1;
}

void queue_print(struct Queue *queue) {
    if (queue_is_empty(queue)) {
        printf("Queue is empty\n");
        return;
    }

    struct QueueNode *currentNode = queue->head;

    while (currentNode != NULL) {
        printf("%d ", currentNode->data);
        currentNode = currentNode->next;
    }

    printf("\n");
}

void queue_clear(struct Queue *queue) {
    struct QueueNode *currentNode = queue->head;

    while (currentNode != NULL) {
        struct QueueNode *nextNode = currentNode->next;

        free(currentNode);

        currentNode = nextNode;
    }

    queue->head = NULL;
    queue->tail = NULL;
}