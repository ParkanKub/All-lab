#include <stdio.h>

int main () {
    int a[3];
    for (int i = 0; i < 3; i++){
        scanf("%d", &a[i]);
    }
    printf("Reverse = %d %d %d", a[2], a[1], a[0]);
    return 0;
}