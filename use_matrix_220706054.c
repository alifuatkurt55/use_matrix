#include <stdio.h>
#include <stdlib.h>
#include "matrix_220706054.h"
// main.c


int main() {
    size_t rows = 3;
    size_t cols = 3;
    Matrix *myMatrix = createMatrix(rows, cols);

    // Matrisi dolduralım (örnek)
    for (size_t i = 0; i < rows; ++i) {
        for (size_t j = 0; j < cols; ++j) {
            myMatrix->data[i][j] = i * cols + j;
        }
    }

    // Matrisi yazdıralım
    printf("Matrix:\n");
    printMatrix(myMatrix);

    // Belleği temizleyelim
    destroyMatrix(myMatrix);

    return 0;
}
