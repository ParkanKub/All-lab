#include <stdio.h>

int main()
{
    int a[100], n, target, first = -1, last = -1, count = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    scanf("%d", &target);
    for (int i = 0; i < n; i++)
    {
        if (a[i] == target)
        {
            count++;
            last = i;
        }
        if (first == -1 && a[i] == target)
        {
            first = i;
        }
    }
    printf("First = %d\n", first);
    printf("Last = %d\n", last);
    printf("Count = %d", count);
    return 0;
}