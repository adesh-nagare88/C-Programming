#include<stdio.h>
int main(){
    int n=6;
    int factorial=1;
    while(n>0){
        factorial=factorial*n;
        n--;
    }
    printf("%d",factorial);
}