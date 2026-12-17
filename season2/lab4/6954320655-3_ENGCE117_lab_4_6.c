#include <stdio.h>

typedef struct {
    int characters;
    int words;
    int longest;
} TextStats;

TextStats Analyze(const char *text) {
    TextStats stats = {0, 0, 0};
    int currentLen = 0;

    for (int i = 0; text[i] != '\0'; i++) {
        stats.characters++;
        if (text[i] == ' ') {
            currentLen = 0;
        } else {
            if (currentLen == 0) {
                stats.words++;
            }
            currentLen++;
            if (currentLen > stats.longest) {
                stats.longest = currentLen;
            }
        }
    }
    return stats;
}

int main(void) {
    char text[101];
    char ch;
    int len = 0;
    int readStatus = scanf("%c", &ch);

    while (readStatus == 1 && ch != '\n') {
        if (ch != '\r' && len < 100) {
            text[len] = ch;
            len++;
        }
        readStatus = scanf("%c", &ch);
    }
    text[len] = '\0';

    TextStats result = Analyze(text);
    printf("Characters = %d\n", result.characters);
    printf("Words = %d\n", result.words);
    printf("Longest = %d\n", result.longest);
    return 0;
}