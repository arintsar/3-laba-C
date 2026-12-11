#include <stdio.h>
#include "saveImage.h"

#define PIXEL_SIZE 10

void saveGridPGM(char pixelGrid[GRID_HEIGHT][GRID_WIDTH]) {
    FILE *file = fopen("result.pgm", "w");

    if (file == NULL) {
        printf("Error: cannot create image file.\n");
        return;
    }

    int imageWidth = GRID_WIDTH * PIXEL_SIZE;
    int imageHeight = GRID_HEIGHT * PIXEL_SIZE;

    fprintf(file, "P2\n");
    fprintf(file, "%d %d\n", imageWidth, imageHeight);
    fprintf(file, "255\n");

    for (int row = 0; row < GRID_HEIGHT; row++) {
        for (int y = 0; y < PIXEL_SIZE; y++) {

            for (int column = 0; column < GRID_WIDTH; column++) {
                int color;

                if (pixelGrid[row][column] == BORDER_PIXEL) {
                    color =  BLACK_COLOR;
                }
                else if (pixelGrid[row][column] == FILLED_PIXEL) {
                    color = GRAY_COLOR;
                }
                else {
                    color = WHITE_COLOR;
                }

                for (int x = 0; x < PIXEL_SIZE; x++) {
                    fprintf(file, "%d ", color);
                }
            }

            fprintf(file, "\n");
        }
    }

    fclose(file);

    printf("Image saved to result.pgm\n");
}