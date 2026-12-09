#include<stdio.h>
int main(){
    int a=10,b=20;
    // 1.arithmatic operator
    
    printf("%d\n",a+b);
    printf("%d\n",a-b);
    printf("%d\n",a*b);
    printf("%d\n",a/b);
    printf("%d\n",a%b);
    //2.relational operator 
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a>b);
    printf("%d\n",a<b);
    printf("%d\n",a>=b);
    printf("%d\n",a<=b);
    //3.lodical operator
    printf("%d\n",a>b && a<b);
    printf("%d\n",a>b || a<b);
    printf("%d\n",!(a>b));
    //4.assignment operator
    int c=5;
    c=c+10;
    printf("%d",c);
    //5.unary operator
    int d=22;
    printf("%d %d %d %d %d %d ",d++,++d,d,++d,--d,d--);

    return 0;
}