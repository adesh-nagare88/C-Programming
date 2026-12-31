/*Check the given number is prime or not.
Input: n = 7
Output: Prime*/
#include<stdio.h>
int isNPrime(int n){
    int isPrime=1;
    if(n<=1){
        isPrime=0;
    }
    for(int i=2;i<n;i++){
        if(n%i==0){
            isPrime=0;
            break;
        }
    }
    return isPrime;
}
void main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int result=isNPrime(n);
    if(result==1){
        printf("The given number is a prime");
    }else{
        printf("The given number is not a prime");
    }
}