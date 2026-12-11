#ifndef _floodFill_
#define _floodFill_
#include "constants.h"

void floodFill8(
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH],
    int startX,
    int startY
);
void floodFill(
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH],
    int startX,
    int startY
);//заливка

#endif 