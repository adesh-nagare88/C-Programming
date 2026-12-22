#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int original=n;
    int reverse=0;
    while(n>0){
        int digit=n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }
    if(original==reverse){
        printf("The given number is a palindrome");
    }else{
        printf("The given number is not a palindrome");
    }
}