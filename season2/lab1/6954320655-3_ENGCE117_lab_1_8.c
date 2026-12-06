#include <stdio.h>
int main(){
    int day,daily=0,n,price,i,j,quantity,best_sales=0,best_day=1,sum=0;
        scanf("%d",&day);

    for(i=1;i<=day;i++){
        daily=0;
        for(j=1;j<=1;j++){
            scanf("%d",&n);
            for(j=1;j<=n;j++){
                scanf("%d %d",&price,&quantity);
                daily += price*quantity;
            }
            
            best_sales = sum;
            if(daily > best_sales){
                best_sales = daily;
                best_day = i;
            }
            if(daily >= 1000){
                daily -= 100;
            }
            printf("Day %d = %d\n",i,daily);
        }
        sum += daily;
    }
    printf("Total = %d\n",sum);
    printf("Best day = %d\n",best_day);
    return 0;
}