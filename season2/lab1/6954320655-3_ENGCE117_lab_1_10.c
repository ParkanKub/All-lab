#include <stdio.h>
int main (){
    int low=0,high=0,candidate=0,score=0,n,sum=0,isPrime;
    scanf("%d %d",&low,&high);
    for(int i=low;i<=high;i++){
        isPrime=1;
        if(i==1){
            isPrime=0;
        }else{
            for(int j=2;j<i;j++){
                if(i%j==0){
                    isPrime=0;
                    break;
                }
            }
        }
        if(isPrime==1){
            sum+=i;
            candidate++;
        }
    }
printf("Count = %d\n",candidate);
printf("Sum = %d\n",sum);
return 0;
}