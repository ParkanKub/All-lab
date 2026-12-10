#include <stdio.h>

int rectangleArea(int width, int height){
    return width * height;
}

int main(){
    int width, height;
    scanf("%d %d", &width, &height);
    int area = rectangleArea(width, height);
    printf("Area = %d\n", area);
    return 0;
}