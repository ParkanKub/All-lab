#include <stdio.h>
int main(){
    int stock,price,sold=0, revenue=0,rejected=0,n,command,x;
    scanf("%d %d %d",&stock,&price,&n);
    for(int i=0;i<n;i++){
        scanf("%d %d",&command ,&x);
        switch (command)
        {
        case 1:
        if(x>0 && stock<=1000){
            stock+=x;
            printf("OK\n");
            break;
        }else{
            rejected++;
            printf("REJECT\n");
            break;
        }
        case 2:
        if(x>0 && x<=stock){
            stock-=x;
            revenue+=x*price;
            sold+=x;
            printf("OK\n");
            break;
        }else{
            rejected++;
            printf("REJECT\n");
            break;
        }
        case 3:
        if(x>0 && x<=1000){
        price = x;
            printf("OK\n");
            break;
        }else{
            rejected++;
            printf("REJECT\n");
            break;
        }
        default:
            printf("REJECT\n");
            rejected++;
            break;
        }
    }
    printf("Stock = %d\n",stock);
    printf("Price = %d\n",price);
    printf("Sold = %d\n",sold);
    printf("Revenue = %d\n",revenue);
    printf("Rejected = %d\n",rejected);
}