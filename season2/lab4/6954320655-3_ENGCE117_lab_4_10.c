#include <stdio.h>
#include <string.h>

typedef struct {
    char name[21];
    int count;
    int total;
} Person;

typedef struct {
    int records;
    int total;
} Summary;

Person *FindByName(Person *groups, int unique, const char *name) {
    for (int i = 0; i < unique; i++) {
        if (strcmp(groups[i].name, name) == 0) {
            return &groups[i];
        }
    }
    return NULL;
}

Summary ReadAllData(Person *groups, int *unique) {
    Summary summary = {0, 0};

    for (int round = 0; round < 2; round++) {
        int k;
        scanf("%d", &k);
        for (int i = 0; i < k; i++) {
            char name[21];
            int score;
            scanf("%20s %d", name, &score);

            Person *p = FindByName(groups, *unique, name);
            if (p != NULL) {
                p->count++;
                p->total += score;
            } else {
                strcpy(groups[*unique].name, name);
                groups[*unique].count = 1;
                groups[*unique].total = score;
                (*unique)++;
            }

            summary.records++;
            summary.total += score;
        }
    }

    return summary;
}

void SortGroups(Person *groups, int unique) {
    for (int i = 1; i < unique; i++) {
        Person key = groups[i];
        int j = i - 1;
        while (j >= 0 && (key.total > groups[j].total ||
               (key.total == groups[j].total && strcmp(key.name, groups[j].name) < 0))) {
            groups[j + 1] = groups[j];
            j--;
        }
        groups[j + 1] = key;
    }
}

int main(void) {
    Person groups[20];
    int unique = 0;

    Summary summary = ReadAllData(groups, &unique);

    printf("Records = %d\n", summary.records);
    printf("Unique = %d\n", unique);
    printf("Total = %d\n", summary.total);

    if (unique == 0) {
        printf("EMPTY\n");
        return 0;
    }

    SortGroups(groups, unique);

    printf("Summary:\n");
    for (int i = 0; i < unique; i++) {
        double average = (double)groups[i].total / groups[i].count;
        printf("%s %d %d %.2f\n", groups[i].name, groups[i].count, groups[i].total, average);
    }
    printf("Top = %s\n", groups[0].name);

    return 0;
}