#ifndef SCANLINE_FILL_H
#define SCANLINE_FILL_H

#include "constants.h"

void scanlineFill(
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH],
    const int vertexX[],
    const int vertexY[],
    int vertexCount
);

#endif