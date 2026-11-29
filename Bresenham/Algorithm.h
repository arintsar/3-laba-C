#ifndef _Algorithm_
#define _Algorithm_

#define EMPTY_PIXEL '.'
#define BORDER_PIXEL '#'
#define FILLED_PIXEL '*'
#define GRID_WIDTH 40
#define GRID_HEIGHT 20

void initializeGrid(char pixelGrid[GRID_HEIGHT][GRID_WIDTH]);
//очистка char от случайных символов

void drawLineBresenham(
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH],
    int startX, int startY,
    int endX, int endY
);//рисование линии

void drawTriangle(
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH]
);//рисование контура треугольника

void floodFill(
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH],
    int startX,
    int startY
);//заливка

typedef struct {
    int x;
    int y;
} Point;//координаты клетки

typedef struct {
    Point *data;
    int size;
    int capacity;
} Stack;//структура стека

#define INITIAL_STACK_CAPACITY 4

int initializeStack(Stack *stack);
int push(Stack *stack, Point point);
int pop(Stack *stack, Point *point);
int isEmpty(Stack *stack);
void freeStack(Stack *stack);

void floodFill8(
    char pixelGrid[GRID_HEIGHT][GRID_WIDTH],
    int startX,
    int startY
);
#endif //_Algorithm_