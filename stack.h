#ifndef STACK_H
#define STACK_H

struct Node {
    int data;
    struct Node *next;
};

struct Stack {
    struct Node *top;
};

void initializeStack(struct Stack *stack);

int is_empty(struct Stack *stack);

int push(struct Stack *stack, int element);

int pop(struct Stack *stack, int *element);

void print_stack(struct Stack *stack);

int top(struct Stack *stack, int *element);

void clear_stack(struct Stack *stack);

#endif