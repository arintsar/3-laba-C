#include "constants.h"

void scanlineFill(
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH],
    const int vertexX[],
    const int vertexY[],
    int vertexCount
) {
    if (vertexCount < 3) {
        return;
    }

    int topY = vertexY[0];
    int bottomY = vertexY[0];

    for (int i = 1; i < vertexCount; i++) {
        if (vertexY[i] < topY) {
            topY = vertexY[i];
        }

        if (vertexY[i] > bottomY) {
            bottomY = vertexY[i];
        }
    }

    for (int row = topY; row < bottomY; row++) {
        if (row < 0 || row >= GRID_HEIGHT) {
            continue;
        }

        double intersections[vertexCount];
        int intersectionCount = 0;

        for (int i = 0; i < vertexCount; i++) {
            int next = (i + 1) % vertexCount;

            int x1 = vertexX[i];
            int y1 = vertexY[i];

            int x2 = vertexX[next];
            int y2 = vertexY[next];

            if (y1 == y2) {
                continue;
            }

            int minY = (y1 < y2) ? y1 : y2;
            int maxY = (y1 > y2) ? y1 : y2;

            if (row >= minY && row < maxY) {
                double intersectionX = x1 +
                    (double)(row - y1) * (x2 - x1) / (y2 - y1);

                intersections[intersectionCount] = intersectionX;
                intersectionCount++;
            }
        }

        for (int i = 0; i < intersectionCount - 1; i++) {
            for (int j = 0; j < intersectionCount - i - 1; j++) {
                if (intersections[j] > intersections[j + 1]) {
                    double temp = intersections[j];
                    intersections[j] = intersections[j + 1];
                    intersections[j + 1] = temp;
                }
            }
        }

        for (int i = 0; i + 1 < intersectionCount; i += 2) {
            double left = intersections[i];
            double right = intersections[i + 1];

            for (int column = 0; column < GRID_WIDTH; column++) {
                if (column > left && column < right &&
                    pixelGrid[row][column] == EMPTY_PIXEL) {
                    pixelGrid[row][column] = FILLED_PIXEL;
                }
            }
        }
    }
}