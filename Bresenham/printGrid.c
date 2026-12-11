#include <stdio.h>
#include "printGrid.h"

void printGrid(char pixelGrid[GRID_HEIGHT][GRID_WIDTH]) {

    for (int row = 0; row < GRID_HEIGHT; row++) {
        for (int column = 0; column < GRID_WIDTH; column++) {
            printf("%c", pixelGrid[row][column]);
        }
        printf("\n");
    }
}