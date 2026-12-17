#include <stdio.h>

int main(void) {
    int rows;
    scanf("%d", &rows);

    int a[5][3];
    int (*p)[3] = a;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &p[i][j]);
        }
    }

    int r, c, value;
    scanf("%d %d %d", &r, &c, &value);
    p[r][c] = value;

    for (int i = 0; i < rows; i++) {
        int sum = 0;
        int (*row_ptr)[3] = p + i;
        for (int j = 0; j < 3; j++) {
            sum = sum + (*row_ptr)[j];
        }
        printf("Row %d = %d\n", i, sum);
    }

    return 0;
}