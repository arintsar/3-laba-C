#include <stdio.h>
#include "Algorithm.h"

int main(){

    char pixelGrid[GRID_HEIGHT][GRID_WIDTH];
    initializeGrid(pixelGrid);

    drawTriangle(pixelGrid);

    // floodFill(pixelGrid, 15, 5);

    floodFill8(pixelGrid, 15, 5);

    // drawLineBresenham(pixelGrid, 2, 5, 7, 5);

    for(int row=0; row < GRID_HEIGHT ; row++){
        for(int column=0; column < GRID_WIDTH ; column++){
                printf("%c", pixelGrid[row][column]);
        }
        printf("\n");
    }

    return 0;
}