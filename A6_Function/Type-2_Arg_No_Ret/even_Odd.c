#include<stdio.h>
/*Write a program to check whether a number is 
even or odd.*/
void evenOdd(int n){
    if(n%2==0){
        printf("The given number is even");
    }else{
        printf("The given number is odd");
    }
}

void main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    evenOdd(n);
}