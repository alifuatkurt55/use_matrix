// matrix_220706054.h

#ifndef MATRIX_220706054_H
#define MATRIX_220706054_H

#include <stddef.h> // size_t

typedef struct {
    double **data;
    size_t rows;
    size_t cols;
} Matrix;

Matrix *createMatrix(size_t rows, size_t cols);
void printMatrix(Matrix *mat);
void destroyMatrix(Matrix *mat);

#endif // MATRIX_220706054_H

