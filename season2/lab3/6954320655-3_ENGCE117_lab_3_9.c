#include <stdio.h>
#include <stdlib.h>

int twice(int x) {
    return x * 2;
}

int square(int x) {
    return x * x;
}

int absolute(int x) {
    if (x < 0) {
        return -x;
    }
    return x;
}

int *transform(const int *src, int n, int (*fn)(int)) {
    int *dst = (int *)malloc(n * sizeof(int));
    if (dst == NULL) {
        return NULL;
    }

    for (int i = 0; i < n; i++) {
        dst[i] = fn(src[i]);
    }

    return dst;
}

int main(void) {
    int rows, cols, op;
    scanf("%d %d %d", &rows, &cols, &op);

    int total = rows * cols;
    int *src = (int *)malloc(total * sizeof(int));
    if (src == NULL) {
        return 1;
    }

    for (int i = 0; i < total; i++) {
        scanf("%d", &src[i]);
    }

    int (*fn)(int) = twice;
    if (op == 2) {
        fn = square;
    } else if (op == 3) {
        fn = absolute;
    }

    int *dst = transform(src, total, fn);
    if (dst == NULL) {
        free(src);
        return 1;
    }

    printf("Transpose:\n");
    for (int c = 0; c < cols; c++) {
        for (int r = 0; r < rows; r++) {
            printf("%d", dst[r * cols + c]);
            if (r < rows - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    int orig_sum = 0;
    int trans_sum = 0;
    for (int i = 0; i < total; i++) {
        orig_sum = orig_sum + src[i];
        trans_sum = trans_sum + dst[i];
    }

    printf("Original sum = %d\n", orig_sum);
    printf("Transformed sum = %d\n", trans_sum);

    free(dst);
    free(src);
    return 0;
}