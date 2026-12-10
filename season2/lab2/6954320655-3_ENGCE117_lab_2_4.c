#include <stdio.h>

struct Student {
    char name[21];
    int score;
};


int main(){
    struct Student s;
    scanf("%20s %d", s.name, &s.score);
    printf("Name = %s\nScore = %d\n", s.name, s.score);
    if (s.score >= 50) printf("Status = PASS\n");
    else printf("Status = FAIL\n");
    return 0;
}