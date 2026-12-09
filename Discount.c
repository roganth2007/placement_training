#include<stdio.h>
int main()
{
    float shoppingamount,discount;
    scanf("%f",&shoppingamount);
    if(shoppingamount>=10000){
        discount=shoppingamount*0.20;
        printf("dicount=20%%\n");
    }
    else if(shoppingamount>=5000 && shoppingamount<10000){
        discount=shoppingamount*0.10;
        printf("discount=10%%\n");
    }
    else if(shoppingamount>=1000 && shoppingamount<5000){
        discount=shoppingamount*0.05;
        printf("discount=5%%\n");
    }
    else if(shoppingamount<1000){
        discount=shoppingamount*0;
        printf("discount=0%%\n");
    }
    float final_amount=shoppingamount-discount;
    printf("discount:%.2f\n",discount);
    printf("final amount:%.2f\n",final_amount);
}
    