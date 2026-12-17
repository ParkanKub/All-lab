#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows, cols;
    scanf("%d %d", &rows, &cols);

    int *a = (int *)malloc(rows * cols * sizeof(*a));
    if (a == NULL) {
        return 1;
    }

    for (int i = 0; i < rows * cols; i++) {
        scanf("%d", &a[i]);
    }

    int q;
    scanf("%d", &q);

    for (int i = 0; i < q; i++) {
        int r, c;
        scanf("%d %d", &r, &c);
        int index = r * cols + c;
        printf("Index = %d, Value = %d\n", index, a[index]);
    }

    free(a);
    return 0;
}