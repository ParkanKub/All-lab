#include <stdio.h>
#include <stdlib.h>

int *readMatrix(int *rows, int *cols) {
    scanf("%d %d", rows, cols);

    int total = (*rows) * (*cols);
    int *mat = (int *)malloc(total * sizeof(int));
    if (mat == NULL) {
        return NULL;
    }

    for (int i = 0; i < total; i++) {
        scanf("%d", &mat[i]);
    }

    return mat;
}

int main(void) {
    int rowsA = 0, colsA = 0;
    int *A = readMatrix(&rowsA, &colsA);
    if (A == NULL) {
        return 1;
    }

    int rowsB = 0, colsB = 0;
    int *B = readMatrix(&rowsB, &colsB);
    if (B == NULL) {
        free(A);
        return 1;
    }

    if (rowsA != rowsB || colsA != colsB) {
        printf("INCOMPATIBLE\n");
        free(A);
        free(B);
        return 0;
    }

    int total = rowsA * colsA;
    int *sumMat = (int *)malloc(total * sizeof(int));
    if (sumMat == NULL) {
        free(A);
        free(B);
        return 1;
    }

    for (int i = 0; i < total; i++) {
        sumMat[i] = A[i] + B[i];
    }

    int maxVal = sumMat[0];
    int bestIndex = 0;
    for (int i = 1; i < total; i++) {
        if (sumMat[i] > maxVal) {
            maxVal = sumMat[i];
            bestIndex = i;
        }
    }

    int bestRow = bestIndex / colsA;
    int bestCol = bestIndex % colsA;

    printf("Sum:\n");
    for (int r = 0; r < rowsA; r++) {
        for (int c = 0; c < colsA; c++) {
            printf("%d", sumMat[r * colsA + c]);
            if (c < colsA - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
    printf("Max = %d at %d %d\n", maxVal, bestRow, bestCol);

    free(sumMat);
    free(A);
    free(B);
    return 0;
}