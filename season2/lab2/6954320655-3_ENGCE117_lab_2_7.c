
#include <stdio.h>

int main() {
    int rows, cols,a[5][5],total = 0;

    scanf("%d %d", &rows, &cols);

    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for(int i = 0; i < rows; i++) {
        int sum = 0;

        for(int j = 0; j < cols; j++) {
            sum += a[i][j];
        }

        printf("Row %d = %d\n", i + 1, sum);
        total += sum;
    }

    for(int j = 0; j < cols; j++) {
        int sum = 0;

        for(int i = 0; i < rows; i++) {
            sum += a[i][j];
        }

        printf("Col %d = %d\n", j + 1, sum);
    }

    printf("Total = %d\n", total);

    return 0;
}
