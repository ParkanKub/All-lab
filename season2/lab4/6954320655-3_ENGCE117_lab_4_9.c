#include <stdio.h>

typedef struct {
    int id;
    char name[21];
    int age;
    int score;
} Student;

Student *FindById(Student *team, int count, int targetId) {
    for (int i = 0; i < count; i++) {
        if (team[i].id == targetId) {
            return &team[i];
        }
    }
    return NULL;
}

void SortStudents(Student *team, int count) {
    for (int i = 1; i < count; i++) {
        Student key = team[i];
        int j = i - 1;
        while (j >= 0 && (key.score > team[j].score ||
               (key.score == team[j].score && key.age < team[j].age))) {
            team[j + 1] = team[j];
            j--;
        }
        team[j + 1] = key;
    }
}

int main(void) {
    Student team[20];
    int n, q;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d %20s %d %d", &team[i].id, team[i].name, &team[i].age, &team[i].score);
    }

    scanf("%d", &q);
    for (int i = 0; i < q; i++) {
        int id, newScore;
        scanf("%d %d", &id, &newScore);

        Student *target = FindById(team, n, id);
        if (target != NULL) {
            target->score = newScore;
            printf("UPDATED %d\n", id);
        } else {
            printf("NOT FOUND %d\n", id);
        }
    }

    SortStudents(team, n);

    int totalScore = 0;
    printf("Ranking:\n");
    for (int i = 0; i < n; i++) {
        printf("%d %s %d %d\n", team[i].id, team[i].name, team[i].age, team[i].score);
        totalScore += team[i].score;
    }

    double average = (double)totalScore / n;
    printf("Average = %.2f\n", average);
    return 0;
}