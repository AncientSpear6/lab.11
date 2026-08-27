#include <stdio.h>

/*#define PI 3.14159
#define SQUARE_SIDE 4
#define RECTANGLE_LENGTH 5
#define RECTANGLE_WIDTH 3
#define SQUARE(X) X*X*/

int main() {
    // Variables to hold areas
    float circle_area, square_area, rectangle_area;
    float PI=3.14159;
    int RECTANGLE_LENGTH=5, RECTANGLE_WIDTH=4, SQUARE_SIDE=4;
    float SQUARE(X) = X*X;
    // Calculate area of circle
    circle_area = PI * (SQUARE_SIDE / 2) * (SQUARE_SIDE / 2);

    // Calculate area of square
    square_area = SQUARE(SQUARE_SIDE);

    // Calculate area of rectangle
    rectangle_area = RECTANGLE_LENGTH * RECTANGLE_WIDTH;

    // Print calculated areas
    printf("Area of Circle: %.2f\n", circle_area);
    printf("Area of Square: %.2f\n", square_area);
    printf("Area of Rectangle: %.2f\n", rectangle_area);

    return 0;
}
