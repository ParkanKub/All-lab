#include <stdio.h>
#include <stdlib.h>

void reverseArray(int *a, int n) {
    int left = 0;
    int right = n - 1;

    while (left < right) {
        int temp = a[left];
        a[left] = a[right];
        a[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    int n;
    scanf("%d", &n);

    int *a = (int *)malloc(n * sizeof(int));
    if (a == NULL) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    reverseArray(a, n);

    int sum = 0;
    printf("Values = ");
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) {
            printf(" ");
        }
        sum = sum + a[i];
    }
    printf("\n");
    printf("Sum = %d\n", sum);

    free(a);
    return 0;
}