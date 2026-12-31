/*A perfect number is a positive whole number that equals the sum of 
its proper divisors (all positive divisors except the number itself). 
For example, 6 is a perfect number because its proper divisors are 1, 2, and 3, and 
1 + 2 + 3 = 6*/
#include<stdio.h>
int checkPerfect(int n){
    int sum=0;
    for(int i=1;i<n;i++){
        if(n%i==0){
            sum+=i;
        }
    }
    if(sum==n){
        return 1;
    }else{
        return 0;
    }
}
void main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int x=checkPerfect(n);
    if(x==1){
        printf("The given number is perfect");
    }else{
        printf("The given number is not a perfect");
    }
}