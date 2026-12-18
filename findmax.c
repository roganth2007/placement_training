#include<stdio.h>
int main(){
int max=0;
int count=0;
 for(int i=0;i<numSize;i++){
    if(*(nums+1)==1){
        count++;
        if(max<count){
            max=count;
        }
    }
    else{
        count=0;
    }
}
return max;
}