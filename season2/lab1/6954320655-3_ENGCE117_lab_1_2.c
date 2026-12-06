#include <stdio.h>

int main(){
    int scorel;
    scanf("%d", &scorel);
    if(scorel >= 50){
        printf("PASS\n");
    } else {
        printf("FAIL\n");
    }
    return 0;
}