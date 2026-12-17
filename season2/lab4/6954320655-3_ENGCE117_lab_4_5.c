#include <stdio.h>
#include <string.h>

int TryCopy(char *dst, size_t capacity, const char *src) {
    if (strlen(src) >= capacity) {
        return 0;
    }
    strcpy(dst, src);
    return 1;
}

int main(void) {
    char dst[21] = "old";
    char src[41];
    size_t capacity;

    scanf("%zu %40s", &capacity, src);

    int copied = TryCopy(dst, capacity, src);
    printf("Copied = %d\n", copied);
    printf("Text = %s\n", dst);
    printf("Length = %zu\n", strlen(dst));
    return 0;
}