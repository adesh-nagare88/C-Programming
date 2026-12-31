#include<stdio.h>
/*Write a program to check whether a number is 
even or odd.*/
int evenOdd(int n){
    if(n%2==0){
        return 1;
    }else{
        return 0;
    }
}

void main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int result=evenOdd(n);
    if(result==1){
        printf("The given number is even");
    }else{
        printf("The given number is odd");
    }
}