#include <stdio.h>

struct Student {
    int id;
    int mid;
    int final_score;
};

int totalScore(struct Student s) {
    return s.mid + s.final_score;
}

int main() {
    int n;
    struct Student s;
    FILE *fp;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    fp = fopen("engce117_lab2_10.txt", "w");
    if (fp == NULL) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d %d %d", &s.id, &s.mid, &s.final_score);
        fprintf(fp, "%d %d %d\n", s.id, s.mid, s.final_score);
    }

    fclose(fp);

    fp = fopen("engce117_lab2_10.txt", "r");
    if (fp == NULL) {
        return 1;
    }

    int studentsCount = 0;
    int passedCount = 0;
    long long totalAll = 0;
    int bestId = 0;
    int bestScore = -1;
    int readCount;

    while ((readCount = fscanf(fp, "%d %d %d", &s.id, &s.mid, &s.final_score)) == 3) {
        int score = totalScore(s);
        studentsCount++;
        totalAll += score;

        if (score >= 50) {
            passedCount++;
        }

        if (studentsCount == 1 || score > bestScore) {
            bestScore = score;
            bestId = s.id;
        }
    }

    fclose(fp);

    if (studentsCount == 0) {
        bestId = 0;
    }

    printf("Students = %d\n", studentsCount);
    printf("Passed = %d\n", passedCount);
    printf("Total = %lld\n", totalAll);
    printf("Best = %d\n", bestId);

    return 0;
}