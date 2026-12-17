#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void ReadLine(char *buf, size_t maxLen) {
    char ch;
    size_t len = 0;
    int readStatus = scanf("%c", &ch);

    while (readStatus == 1 && ch != '\n') {
        if (ch != '\r' && len < maxLen) {
            buf[len] = ch;
            len++;
        }
        readStatus = scanf("%c", &ch);
    }
    buf[len] = '\0';
}

int CopyText(const char *src, char **out) {
    char *copy = malloc(strlen(src) + 1);
    if (copy == NULL) {
        *out = NULL;
        return 0;
    }
    strcpy(copy, src);
    *out = copy;
    return 1;
}

char *JoinText(const char *a, const char *b) {
    char *joined = malloc(strlen(a) + strlen(b) + 4);
    if (joined == NULL) {
        return NULL;
    }
    strcpy(joined, a);
    strcat(joined, " | ");
    strcat(joined, b);
    return joined;
}

int main(void) {
    char buf1[61], buf2[61];
    ReadLine(buf1, 60);
    ReadLine(buf2, 60);

    char *first = NULL;
    char *second = NULL;
    char *joined = NULL;

    if (!CopyText(buf1, &first)) {
        return 0;
    }
    if (!CopyText(buf2, &second)) {
        free(first);
        return 0;
    }

    joined = JoinText(first, second);
    if (joined == NULL) {
        free(second);
        free(first);
        return 0;
    }

    printf("First = [%s]\n", first);
    printf("Second = [%s]\n", second);
    printf("Joined = [%s]\n", joined);
    printf("Length = %zu\n", strlen(joined));

    free(joined);
    free(second);
    free(first);
    return 0;
}