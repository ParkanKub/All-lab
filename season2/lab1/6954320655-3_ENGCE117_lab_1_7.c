#include <stdio.h>
int main(){
    int n,invalid=0,valid=0,sum=0;

    do{
        scanf("%d",&n);
        if(n >= 0 && n <= 100){
            valid++;
            sum += n;
        }else if(n == -1){
            continue;
        }
        else{
            invalid++;
        }
    }while(n != -1);
    printf("Valid = %d\n",valid);
    printf("Invalid = %d\n",invalid);
    printf("Sum = %d\n",sum);
    return 0;
}