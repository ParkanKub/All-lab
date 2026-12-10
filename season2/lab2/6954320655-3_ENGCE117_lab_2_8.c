#include <stdio.h>

struct Student
{
    int id, score1, score2, score3;
};

int totalScore(struct Student s)
{
    return s.score1 + s.score2 + s.score3;
}

int main()
{
    int n;
    struct Student students[20];

    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d %d %d", &students[i].id, 
            &students[i].score1, 
            &students[i].score2, 
            &students[i].score3);

    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            int sumLeft = totalScore(students[j]);
            int sumRight = totalScore(students[j + 1]);

            if (sumLeft < sumRight || (sumLeft == sumRight && students[j].id > students[j + 1].id)) {
                struct Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%d %d %d\n", i + 1, students[i].id, totalScore(students[i]));
    }

    return 0;
}