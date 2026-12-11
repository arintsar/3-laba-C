#include <stdio.h>
#include <stdlib.h>
#include "Algorithm.h"

void initializeGrid(char pixelGrid[GRID_HEIGHT][GRID_WIDTH]){
    for(int row = 0; row < GRID_HEIGHT; row++){
        for(int column = 0; column < GRID_WIDTH; column++){
            pixelGrid[row][column] = EMPTY_PIXEL;
        }
    }
}//создание сетки и заполнение ее точками(пустота)


int initializeStack(Stack *stack) {
    stack->data = malloc(INITIAL_STACK_CAPACITY * sizeof(Point));

    if (stack->data == NULL) {
        return 0;
    }

    stack->size = 0;
    stack->capacity = INITIAL_STACK_CAPACITY;

    return 1;
}//инициализация стека

int push(Stack *stack, Point point) {
    if (stack->size == stack->capacity) {
        int newCapacity = stack->capacity * 2;

        Point *newData = realloc(stack->data, newCapacity * sizeof(Point));

        if (newData == NULL) {
            return 0;
        }

        stack->data = newData;
        stack->capacity = newCapacity;
    }

    stack->data[stack->size] = point;
    stack->size++;

    return 1;
}//кладем точку в стек

int pop(Stack *stack, Point *point) {
    if (isEmpty(stack)) {
        return 0;
    }

    stack->size--;
    *point = stack->data[stack->size];

    return 1;
}//мы смотрим точку, что последнюю положили в стек

int isEmpty(Stack *stack) {
    return stack->size == 0;
}//проверка на пустоту

void freeStack(Stack *stack) {
    free(stack->data);

    stack->data = NULL;
    stack->size = 0;
    stack->capacity = 0;
}//даем свободу Stack, все параметры NULL