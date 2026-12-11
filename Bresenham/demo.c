#include "demo.h"
#include "drawLine.h"
#include "floodFill.h"

void demonstrateRhombus(char pixelGrid[GRID_HEIGHT][GRID_WIDTH]) {

    // Строим верхнюю и правую стороны
    drawLineBresenham(pixelGrid,
        RHOMBUS_TOP_X, RHOMBUS_TOP_Y,
        RHOMBUS_RIGHT_X, RHOMBUS_RIGHT_Y);

    // Строим правую и нижнюю стороны
    drawLineBresenham(pixelGrid,
        RHOMBUS_RIGHT_X, RHOMBUS_RIGHT_Y,
        RHOMBUS_BOTTOM_X, RHOMBUS_BOTTOM_Y);

    // Строим нижнюю и левую стороны
    drawLineBresenham(pixelGrid,
        RHOMBUS_BOTTOM_X, RHOMBUS_BOTTOM_Y,
        RHOMBUS_LEFT_X, RHOMBUS_LEFT_Y);

    // Строим левую и верхнюю стороны
    drawLineBresenham(pixelGrid,
        RHOMBUS_LEFT_X, RHOMBUS_LEFT_Y,
        RHOMBUS_TOP_X, RHOMBUS_TOP_Y);

    // Заполняем внутреннюю область ромба
    floodFill(pixelGrid, RHOMBUS_SEED_X, RHOMBUS_SEED_Y);
}