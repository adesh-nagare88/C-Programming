#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int last=n%10;
    while(n>=10){
        n=n/10;
    }
    int first=n;
    printf("The sum of first and last digit of number is:%d",first+last);
}