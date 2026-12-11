#include "floodFill.h"
#include "Algorithm.h"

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