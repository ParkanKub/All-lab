#include <stdio.h>

int main (){
     int value,delte;
     scanf("%d %d",&value,&delte);
     int *p = &value;
     printf("Before = %d\n",value);
     *p = *p + delte;
     printf("After = %d\nPointer = %d\n",value,*p);
     return 0;
}