#include <stdio.h>
#include <stdlib.h>

int selectValues(const int *src, int n, int threshold, int **out) {
    *out = NULL;

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (src[i] >= threshold) {
            count++;
        }
    }

    if (count == 0) {
        return 0;
    }

    int *arr = (int *)malloc(count * sizeof(int));
    if (arr == NULL) {
        return -1;
    }

    int idx = 0;
    for (int i = 0; i < n; i++) {
        if (src[i] >= threshold) {
            arr[idx] = src[i];
            idx++;
        }
    }

    *out = arr;
    return count;
}

int main(void) {
    int n, threshold;
    scanf("%d %d", &n, &threshold);

    int *src = NULL;
    if (n > 0) {
        src = (int *)malloc(n * sizeof(int));
        if (src == NULL) {
            return 1;
        }
        for (int i = 0; i < n; i++) {
            scanf("%d", &src[i]);
        }
    }

    int *selected = NULL;
    int count = selectValues(src, n, threshold, &selected);

    if (count < 0) {
        free(src);
        return 1;
    }

    printf("Count = %d\n", count);

    if (count == 0) {
        printf("Values = EMPTY\n");
        printf("Sum = 0\n");
    } else {
        int sum = 0;
        printf("Values = ");
        for (int i = 0; i < count; i++) {
            printf("%d", selected[i]);
            if (i < count - 1) {
                printf(" ");
            }
            sum = sum + selected[i];
        }
        printf("\n");
        printf("Sum = %d\n", sum);
        free(selected);
    }

    free(src);
    return 0;
}