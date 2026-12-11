#include "drawTriangle.h"
#include "drawLine.h"
#include "scnalineFill.h"

void drawTriangle(char pixelGrid[GRID_HEIGHT][GRID_WIDTH]) {
    int vertexX[TRIANGLE_VERTEX_COUNT] = {
        TRIANGLE_LEFT_X,
        TRIANGLE_RIGHT_X,
        TRIANGLE_BOTTOM_X
    };

    int vertexY[TRIANGLE_VERTEX_COUNT] = {
        TRIANGLE_LEFT_Y,
        TRIANGLE_RIGHT_Y,
        TRIANGLE_BOTTOM_Y
    };

    drawLineBresenham(pixelGrid,
        vertexX[0], vertexY[0],
        vertexX[1], vertexY[1]);

    drawLineBresenham(pixelGrid,
        vertexX[1], vertexY[1],
        vertexX[2], vertexY[2]);

    drawLineBresenham(pixelGrid,
        vertexX[2], vertexY[2],
        vertexX[0], vertexY[0]);

    scanlineFill(pixelGrid, vertexX, vertexY, TRIANGLE_VERTEX_COUNT);
}

void drawTestTriangle(char pixelGrid[GRID_HEIGHT][GRID_WIDTH]) {
    int vertexX[TRIANGLE_VERTEX_COUNT] = {1, 8, 4};
    int vertexY[TRIANGLE_VERTEX_COUNT] = {1, 1, 6};

    drawLineBresenham(pixelGrid,
        vertexX[0], vertexY[0],
        vertexX[1], vertexY[1]);

    drawLineBresenham(pixelGrid,
        vertexX[1], vertexY[1],
        vertexX[2], vertexY[2]);

    drawLineBresenham(pixelGrid,
        vertexX[2], vertexY[2],
        vertexX[0], vertexY[0]);

    scanlineFill(pixelGrid, vertexX, vertexY, TRIANGLE_VERTEX_COUNT);
}