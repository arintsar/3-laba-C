#include <stdlib.h>
#include "DDA.h"

void drawLineDDA(
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH],
    int startX, int startY,
    int endX, int endY
) {
    // Проверяем, что обе точки находятся внутри сетки
    if (startX < 0 || startX >= GRID_WIDTH ||
        startY < 0 || startY >= GRID_HEIGHT ||
        endX < 0 || endX >= GRID_WIDTH ||
        endY < 0 || endY >= GRID_HEIGHT) {
        return;
    }

    int deltaX = endX - startX;
    int deltaY = endY - startY;

    int steps = abs(deltaX);

    if (abs(deltaY) > steps) {
        steps = abs(deltaY);
    }

    // Если начало и конец совпадают, рисуем один пиксель
    if (steps == 0) {
        pixelGrid[startY][startX] = BORDER_PIXEL;
        return;
    }

    float xIncrement = (float)deltaX / steps;
    float yIncrement = (float)deltaY / steps;

    float currentX = startX;
    float currentY = startY;

    for (int step = 0; step <= steps; step++) {

        pixelGrid[(int)(currentY + 0.5f)]
                 [(int)(currentX + 0.5f)] = BORDER_PIXEL;

        currentX += xIncrement;
        currentY += yIncrement;
    }
}