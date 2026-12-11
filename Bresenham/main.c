#include <stdio.h>

#include "constants.h"
#include "Algorithm.h"
#include "drawLine.h"
#include "DDA.h"
#include "drawTriangle.h"
#include "floodFill.h"
#include "scnalineFill.h"
#include "demo.h"
#include "printGrid.h"
#include "saveImage.h"


void showMenu() {
    printf("\n---RASTER GRAPHICS---\n");
    printf("1. Draw triangle with Scanline Fill\n");
    printf("2. Demonstrate rhombus with Flood Fill\n");
    printf("3. Draw line with Bresenham\n");
    printf("4. Draw line with DDA\n");
    printf("5. Flood Fill (4-connectivity)\n");
    printf("6. Flood Fill (8-connectivity)\n");
    printf("7. Show current grid\n");
    printf("8. Save image to PGM\n");
    printf("0. Exit\n");
    printf("Choose an option: ");
}


int main() {
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH];

    int choice;
    int startX, startY;
    int endX, endY;
    int seedX, seedY;

    initializeGrid(pixelGrid);

    while (1) {
        showMenu();

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            break;
        }

        switch (choice) {

            case 1:
                initializeGrid(pixelGrid);
                drawTriangle(pixelGrid);
                printGrid(pixelGrid);
                break;

            case 2:
                initializeGrid(pixelGrid);
                demonstrateRhombus(pixelGrid);
                printGrid(pixelGrid);
                break;

            case 3:
                initializeGrid(pixelGrid);

                printf("Enter start X and Y: ");
                scanf("%d %d", &startX, &startY);

                printf("Enter end X and Y: ");
                scanf("%d %d", &endX, &endY);

                drawLineBresenham(pixelGrid,
                    startX, startY, endX, endY);

                printGrid(pixelGrid);
                break;

            case 4:
                initializeGrid(pixelGrid);

                printf("Enter start X and Y: ");
                scanf("%d %d", &startX, &startY);

                printf("Enter end X and Y: ");
                scanf("%d %d", &endX, &endY);

                drawLineDDA(pixelGrid,
                    startX, startY, endX, endY);

                printGrid(pixelGrid);
                break;

            case 5:
            case 6:
                initializeGrid(pixelGrid);

                printf("Enter seed X and Y: ");
                scanf("%d %d", &seedX, &seedY);

                printf("Draw a closed boundary before filling.\n");
                printf("Enter boundary start X and Y: ");
                scanf("%d %d", &startX, &startY);

                printf("Enter boundary end X and Y: ");
                scanf("%d %d", &endX, &endY);

                drawLineBresenham(pixelGrid,
                    startX, startY, endX, startY);

                drawLineBresenham(pixelGrid,
                    endX, startY, endX, endY);

                drawLineBresenham(pixelGrid,
                    endX, endY, startX, endY);

                drawLineBresenham(pixelGrid,
                    startX, endY, startX, startY);

                if (choice == 5) {
                    floodFill(pixelGrid, seedX, seedY);
                } else {
                    floodFill8(pixelGrid, seedX, seedY);
                }

                printGrid(pixelGrid);
                break;

            case 7:
                printGrid(pixelGrid);
                break;

            case 8:
                saveGridPGM(pixelGrid);
                break;

            case 0:
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Unknown menu option.\n");
        }
    }

    return 0;
}