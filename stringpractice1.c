#include<stdio.h>
#include<string.h>
int main(){
    char name[]="arumugam";
    char *ptr=name;
    for(int i=0;i<strlin(name);i++){
        printf("%c",*(ptr+i));
    }
    printf("\n");
    //find length without using string
    char programming[]="java";
    int i=0;
    while(programming[i]!='\0'){
        i++;
    }
    printf("%d",i);
}