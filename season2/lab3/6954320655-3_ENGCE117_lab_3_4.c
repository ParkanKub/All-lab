#include <stdio.h>

int add(int a, int b) { return a + b; }
int operation(int a, int b, int (*fn)(int, int)) { return fn(a, b); }

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int result = operation(a, b, add);
    printf("Result = %d\n", result);
    return 0;
}