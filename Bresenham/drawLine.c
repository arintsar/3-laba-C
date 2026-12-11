#include <stdlib.h>
#include "drawLine.h"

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
