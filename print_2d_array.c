#include <stdio.h>

/*
 * data points to width*height ints in row-major order.
 */
void print_2d(const int *data, int width, int height) {
    for (int row = 0; row < height; row++) {
        for (int col = 0; col < width; col++) {
            int index = row * width + col;
            printf("%4d ", data[index]);
        }
        printf("\n");
    }
}

int main(void) {
    int width = 3;
    int height = 2;
    int matrix[6] = {
        1, 2, 3,
        4, 5, 6
    };

    printf("2D array %dx%d:\n", width, height);
    print_2d(matrix, width, height);

    return 0;
}

