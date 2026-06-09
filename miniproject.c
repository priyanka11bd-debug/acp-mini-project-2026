#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define ROWS 20
#define COLS 40

char canvas[ROWS][COLS];

/* Function Prototypes */
void initializeCanvas();
void displayCanvas();

void drawRectangle();
void drawLine();
void drawTriangle();
void drawCircle();

void deleteArea();

int main()
{
    int choice;

    initializeCanvas();

    do
    {
        printf("\n========== 2D GRAPHICS EDITOR ==========\n");
        printf("1. Draw Rectangle\n");
        printf("2. Draw Line\n");
        printf("3. Draw Triangle\n");
        printf("4. Draw Circle\n");
        printf("5. Delete Area\n");
        printf("6. Display Canvas\n");
        printf("7. Clear Canvas\n");
        printf("8. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                drawRectangle();
                break;

            case 2:
                drawLine();
                break;

            case 3:
                drawTriangle();
                break;

            case 4:
                drawCircle();
                break;

            case 5:
                deleteArea();
                break;

            case 6:
                displayCanvas();
                break;

            case 7:
                initializeCanvas();
                printf("Canvas Cleared Successfully!\n");
                break;

            case 8:
                printf("Exiting Program...\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 8);

    return 0;
}

/* Initialize Canvas */
void initializeCanvas()
{
    int i, j;

    for(i = 0; i < ROWS; i++)
    {
        for(j = 0; j < COLS; j++)
        {
            canvas[i][j] = '_';
        }
    }
}

/* Display Canvas */
void displayCanvas()
{
    int i, j;

    printf("\n");

    for(i = 0; i < ROWS; i++)
    {
        for(j = 0; j < COLS; j++)
        {
            printf("%c", canvas[i][j]);
        }

        printf("\n");
    }
}

/* Draw Rectangle */
void drawRectangle()
{
    int row, col, width, height;
    int i, j;

    printf("Enter starting row and column: ");
    scanf("%d %d", &row, &col);

    printf("Enter width and height: ");
    scanf("%d %d", &width, &height);

    for(i = row; i < row + height && i < ROWS; i++)
    {
        if(col >= 0 && col < COLS)
            canvas[i][col] = '*';

        if(col + width - 1 < COLS)
            canvas[i][col + width - 1] = '*';
    }

    for(j = col; j < col + width && j < COLS; j++)
    {
        if(row >= 0 && row < ROWS)
            canvas[row][j] = '*';

        if(row + height - 1 < ROWS)
            canvas[row + height - 1][j] = '*';
    }

    printf("Rectangle Drawn Successfully!\n");
}

/* Draw Line */
void drawLine()
{
    int row1, col1, row2, col2;
    int i;

    printf("Enter starting point (row col): ");
    scanf("%d %d", &row1, &col1);

    printf("Enter ending point (row col): ");
    scanf("%d %d", &row2, &col2);

    /* Horizontal Line */
    if(row1 == row2)
    {
        for(i = col1; i <= col2 && i < COLS; i++)
        {
            canvas[row1][i] = '*';
        }
    }

    /* Vertical Line */
    else if(col1 == col2)
    {
        for(i = row1; i <= row2 && i < ROWS; i++)
        {
            canvas[i][col1] = '*';
        }
    }

    else
    {
        printf("Only horizontal and vertical lines supported!\n");
    }

    printf("Line Drawn Successfully!\n");
}

/* Draw Triangle */
void drawTriangle()
{
    int row, col, height;
    int i, j;

    printf("Enter starting row and column: ");
    scanf("%d %d", &row, &col);

    printf("Enter height of triangle: ");
    scanf("%d", &height);

    for(i = 0; i < height && row + i < ROWS; i++)
    {
        for(j = 0; j <= i && col + j < COLS; j++)
        {
            canvas[row + i][col + j] = '*';
        }
    }

    printf("Triangle Drawn Successfully!\n");
}

/* Draw Circle */
void drawCircle()
{
    int centerX, centerY, radius;
    int x, y;

    printf("Enter center row and column: ");
    scanf("%d %d", &centerX, &centerY);

    printf("Enter radius: ");
    scanf("%d", &radius);

    for(x = 0; x < ROWS; x++)
    {
        for(y = 0; y < COLS; y++)
        {
            int value;

            value = ((x - centerX) * (x - centerX)) +
                    ((y - centerY) * (y - centerY));

            if(value >= radius * radius - radius &&
               value <= radius * radius + radius)
            {
                canvas[x][y] = '*';
            }
        }
    }

    printf("Circle Drawn Successfully!\n");
}

/* Delete Area */
void deleteArea()
{
    int row, col, height, width;
    int i, j;

    printf("Enter starting row and column: ");
    scanf("%d %d", &row, &col);

    printf("Enter width and height to delete: ");
    scanf("%d %d", &width, &height);

    for(i = row; i < row + height && i < ROWS; i++)
    {
        for(j = col; j < col + width && j < COLS; j++)
        {
            canvas[i][j] = '_';
        }
    }

    printf("Area Deleted Successfully!\n");
}