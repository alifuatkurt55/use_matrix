#include <stdio.h>
#include <stdlib.h>

typedef struct {
    double **data;
    size_t rows;
    size_t cols;
} Matrix;

Matrix *createMatrix(size_t rows, size_t cols) {
    Matrix *mat = (Matrix *)malloc(sizeof(Matrix));
    if (mat == NULL) {
        perror("Memory allocation failed");
        exit(EXIT_FAILURE);
    }
    mat->data = (double **)malloc(rows * sizeof(double *));
    if (mat->data == NULL) {
        perror("Memory allocation failed");
        exit(EXIT_FAILURE);
    }
    for (size_t i = 0; i < rows; ++i) {
        mat->data[i] = (double *)malloc(cols * sizeof(double));
        if (mat->data[i] == NULL) {
            perror("Memory allocation failed");
            exit(EXIT_FAILURE);
        }
    }
    mat->rows = rows;
    mat->cols = cols;
    return mat;
}

void printMatrix(Matrix *mat) {
    for (size_t i = 0; i < mat->rows; ++i) {
        for (size_t j = 0; j < mat->cols; ++j) {
            printf("%lf ", mat->data[i][j]);
        }
        printf("\n");
    }
}

void destroyMatrix(Matrix *mat) {
    for (size_t i = 0; i < mat->rows; ++i) {
        free(mat->data[i]);
    }
    free(mat->data);
    free(mat);
}


