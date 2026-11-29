#include <stdlib.h>
#include <stdio.h>
#include "stack.h"

void initializeStack(struct Stack *stack) {
    stack->top = NULL;
}// обращение к полю top структуры через указательно на стек, пока без узлов

int is_empty(struct Stack *stack) {
    return stack->top == NULL;
}//проверка на пустоту

int push(struct Stack *stack, int element) {
    struct Node *newNode = malloc(sizeof(struct Node));
    if (newNode == NULL) {
        return 0;
    }
    newNode->data = element;
    newNode->next = stack->top;
    stack->top = newNode;
    return 1;
}//добавление нового элемента в стек

int pop(struct Stack *stack, int *element) {
    if (is_empty(stack)) {
        return 0;
    }

    struct Node *removedNode = stack->top;

    *element = removedNode->data;
    stack->top = removedNode->next;
    free(removedNode);
    return 1;
}//удаление верхнего элемента в стек

int top(struct Stack *stack, int *element) {
    if (is_empty(stack)) {
        return 0;
    }
    *element = stack->top->data;
    return 1;
}//значение верхнего элемента без удаления узла

void print_stack(struct Stack *stack) {
    struct Node *current = stack->top;

    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");
}//вывод элементов без удаления

void clear_stack(struct Stack *stack) {
    int removedElement;

    while (pop(stack, &removedElement)) {
    }
}// полная очистка стека

