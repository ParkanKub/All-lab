#include <stdio.h>

typedef struct {
    char name[21];
    int age;
} Student;

int TryOldest(const Student *team, int count, Student *out) {
    if (count <= 0) {
        return 0;
    }

    int best = 0;
    for (int i = 1; i < count; i++) {
        if (team[i].age > team[best].age) {
            best = i;
        }
    }

    *out = team[best];
    return 1;
}

int main(void) {
    Student team[20];
    int n;
    int totalAge = 0;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%20s %d", team[i].name, &team[i].age);
        totalAge += team[i].age;
    }

    Student oldest;
    if (TryOldest(team, n, &oldest)) {
        printf("Name = %s\n", oldest.name);
        printf("Age = %d\n", oldest.age);
        printf("Total age = %d\n", totalAge);
    } else {
        printf("NO DATA\n");
    }

    return 0;
}