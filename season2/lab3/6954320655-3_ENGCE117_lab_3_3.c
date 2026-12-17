#include <stdio.h>

int main (){
     int value,newValue;
     scanf("%d %d",&value,&newValue);
     int *p =&value;
     int **pp = &p;
     **pp =newValue;
     printf("Value = %d\nSingle = %d\nDouble = %d\n",value,*p,**pp);
     return 0;
}