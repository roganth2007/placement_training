#include<stdio.h>
#include<string.h>
int main(){
    //string decl
    char name[20]="karthi";
    char name1[]="arumugam";
    char name2[]={'s','r','i'};
    printf("%s\n",name);
    //user input
    char name3[20];
    scanf("%s",name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);
    //string funtion
    char programming[30]="java programming";
    printf("%d\n",strlen(programming));
    char a[20]="node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="Hello";
    char d[]="world";
    strcat(c,d);
    printf("%s\n",c);
    char e[20]="Hello";
    char f[20]="world";
    printf("%d",strcmp(e,f));
    char g[20]="harish";
    strrev(g);
    printf("%s",g);
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int ch1;
    scanf("%d",&ch1);
    printf("%c\n",ch1);
    char ch2='A';
    ch=ch2+32;
    printf("%c",ch);
}