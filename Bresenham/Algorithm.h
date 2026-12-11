#ifndef _Algorithm_
#define _Algorithm_
#include "constants.h"

void initializeGrid(char pixelGrid[GRID_HEIGHT][GRID_WIDTH]);
//очистка char от случайных символов

typedef struct {
    int x;
    int y;
} Point;//координаты клетки

typedef struct {
    Point *data;
    int size;
    int capacity;
} Stack;//структура стека


int initializeStack(Stack *stack);
int push(Stack *stack, Point point);
int pop(Stack *stack, Point *point);
int isEmpty(Stack *stack);
void freeStack(Stack *stack);

#endif