#include <stdio.h>
int main(){
    int unit;
    scanf("%d", &unit);
    if(unit <= 10){
        unit *= 5;
    }else if(10 < unit && unit <= 20){
        unit = (unit - 10) * 8 + 50;
    }else{
        unit = (unit - 20) * 12 + 130;
    }
    printf("Bill = %d\n", unit);
    return 0;
}