#include <stdio.h>

int main (){
    int x,y,z,index,delta;
    scanf("%d %d %d %d %d",&x,&y,&z,&index,&delta);
    int *refs[3] = {&x, &y,&z};
    *refs[index] += delta;
    printf("Values = %d %d %d\n",x,y,z);
    return 0;
}