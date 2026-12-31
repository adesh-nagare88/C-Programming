#include<stdio.h>
int factorialN(int n){
    int factorial=1;
    while(n>0){
        factorial=factorial*n;
        n--;
    }
    return factorial;
}
void main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int x=factorialN(n);
    printf("%d",x);
}