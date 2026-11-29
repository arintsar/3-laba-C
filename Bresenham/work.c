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

void drawLineBresenham(
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH],
    int startX, int startY,
    int endX, int endY
){  

    if (startX < 0 || startX >= GRID_WIDTH ||
        startY < 0 || startY >= GRID_HEIGHT ||
        endX < 0 || endX >= GRID_WIDTH ||
        endY < 0 || endY >= GRID_HEIGHT) {
        return;
    }//проверка на правильно введенные значения

    int deltaX = abs(endX - startX);
    int deltaY = abs(endY - startY);
    int stepX = (endX > startX) ? 1 : -1;
    int stepY = (endY > startY) ? 1 : -1;
    int error = deltaX - deltaY;

    while (1) {
        pixelGrid[startY][startX] = BORDER_PIXEL;
        if (startX == endX && startY == endY) {
            break;//здесь остановка, если дошли до конечной координаты
        }

        int doubleError = 2 * error;//введено для обновления этой переменной после циклов ниже

        if (doubleError > -deltaY) {
            error -= deltaY;
            startX += stepX;
        }

        if (doubleError < deltaX) {
            error += deltaX;
            startY += stepY;
        }//Обрабатывает наш алоритм Брезенхема
    }
}

void drawTriangle(char pixelGrid[GRID_HEIGHT][GRID_WIDTH]) {
    drawLineBresenham(pixelGrid, 5, 3, 25, 3);
    drawLineBresenham(pixelGrid, 25, 3, 15, 13);
    drawLineBresenham(pixelGrid, 15, 13, 5, 3);
}//рисуем границу треугольника

void floodFill(
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH],
    int startX,
    int startY
) {
    //проверяем, не вышли ли за границы сетки (массива)
    if (startX < 0 || startX >= GRID_WIDTH ||
        startY < 0 || startY >= GRID_HEIGHT || pixelGrid[startY][startX] != EMPTY_PIXEL) {
        return;
    }

    Stack stack;//переменная стека

    if (!initializeStack(&stack)) {
        return;
    }//выделяем память под наш стек

    Point startPoint = {startX, startY};//точка с начальными координатами
    
    pixelGrid[startY][startX] = FILLED_PIXEL;//помечаем начальную точку
    
    if(!push(&stack, startPoint)) {
        freeStack(&stack);
        return;
    }//помещаем точку в стек
    
    int directionX[4] = {1, -1, 0, 0};//направления вправо, влево
    int directionY[4] = {0, 0, 1, -1};//направления вверх, вниз

    while (!isEmpty(&stack)) {//пока стек не пустой

        Point currentPoint;//объявляем переменную Point

        pop(&stack, &currentPoint);//извлекаем последнюю добавленную точку из Stack

        for (int i = 0; i < 4; i++) {
            int neighborX = currentPoint.x + directionX[i];
            int neighborY = currentPoint.y + directionY[i];//соседние клетки

            if (neighborX >= 0 && neighborX < GRID_WIDTH &&
                neighborY >= 0 && neighborY < GRID_HEIGHT &&
                pixelGrid[neighborY][neighborX] == EMPTY_PIXEL) {

                pixelGrid[neighborY][neighborX] = FILLED_PIXEL;

                Point neighborPoint = {neighborX, neighborY};

                if (!push(&stack, neighborPoint)) {
                    freeStack(&stack);
                    return;
                }
            }
        }
    }

freeStack(&stack);//освобождаем память после завершения заливки
}//заливка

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



void floodFill8(
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH],
    int startX,
    int startY
) {
    //проверяем, не вышли ли за границы сетки (массива)
    if (startX < 0 || startX >= GRID_WIDTH ||
        startY < 0 || startY >= GRID_HEIGHT || pixelGrid[startY][startX] != EMPTY_PIXEL) {
        return;
    }

    Stack stack;//переменная стека

    if (!initializeStack(&stack)) {
        return;
    }//выделяем память под наш стек

    Point startPoint = {startX, startY};//точка с начальными координатами
    
    pixelGrid[startY][startX] = FILLED_PIXEL;//помечаем начальную точку
    
    if(!push(&stack, startPoint)) {
        freeStack(&stack);
        return;
    }//помещаем точку в стек
    
    int directionX[8] = {1, -1, 0, 0, 1, 1, -1, -1};
    int directionY[8] = {0, 0, 1, -1, 1, -1, 1, -1};//теперь и диагонали учтены

    while (!isEmpty(&stack)) {//пока стек не пустой

        Point currentPoint;//объявляем переменную Point

        pop(&stack, &currentPoint);//извлекаем последнюю добавленную точку из Stack

        for (int i = 0; i < 8; i++) {
            int neighborX = currentPoint.x + directionX[i];
            int neighborY = currentPoint.y + directionY[i];//соседние клетки

            if (neighborX >= 0 && neighborX < GRID_WIDTH &&
                neighborY >= 0 && neighborY < GRID_HEIGHT &&
                pixelGrid[neighborY][neighborX] == EMPTY_PIXEL) {

                pixelGrid[neighborY][neighborX] = FILLED_PIXEL;

                Point neighborPoint = {neighborX, neighborY};

                if (!push(&stack, neighborPoint)) {
                    freeStack(&stack);
                    return;
                }
            }
        }
    }

freeStack(&stack);//освобождаем память после завершения заливки
}//заливка