#include <stdio.h>

void binary(int value){
    if(value<=1){
         printf("1");
        return;
    }
    if(value%2==0){
        binary(value/2);
        printf("0");
    }
    else{
         binary(value/2);
        printf("1");
    }

}
int main(){
    int n = 10;
    binary(n);

}