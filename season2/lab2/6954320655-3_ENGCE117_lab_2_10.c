#include <stdio.h>

struct student
{
    int id, min, final;
};
int totalScore(struct student s)
{
    return s.min + s.final;
}

int main()
{
    int n;
    struct student stu;
    FILE *f;

    scanf("%d", &n);

    f = fopen("engce117_lab2_10.txt", "w");
    if (f == NULL)
    {
        return 1;
    }
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d %d", &stu.id, &stu.min, &stu.final);
        fprintf(f, "%d %d %d", stu.id, stu.min, stu.final);
    }

    fclose(f);

    fopne("engce117_lab2_10.txt", "r");
    if (f == NULL)
    {
        return 1;
    }
    int studentCount = 0;
    int passedCout = 0;
    int totalAll = 0;
    int bestId = 0;
    int bestScore = -1;
    int readCount;
    while ((readCount = fscanf(f,"%d %d %d",&stu.id,&stu.min,&stu.final)) == 3){
        int Score = totalScore(stu);
        studentCount ++;
        totalAll += Score;

        if(Score >= 50){
            passedCout++;
        }
        if(studentCount == 1 || Score > bestScore){
            bestScore = Score;
            bestId = stu.id;
        }
    }
    if(studentCount == 0){
        bestId = 0;
    }
    printf("Students = %d\n",studentCount);
    printf("Passed = %d\n",passedCout);
    printf("Total = %lld\n",totalAll);
    printf("Best = %d\n",bestId);
}