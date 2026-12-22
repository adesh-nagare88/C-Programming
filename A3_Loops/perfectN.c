/*A perfect number is a positive whole number that equals the sum of 
its proper divisors (all positive divisors except the number itself). 
For example, 6 is a perfect number because its proper divisors are 1, 2, and 3, and 
1 + 2 + 3 = 6*/
#include<stdio.h>
int main(){
    int n=6;
    int sum=0;
    for(int i=1;i<n;i++){
        if(n%i==0){
            sum+=i;
        }
    }
    if(sum==n){
        printf("Perfect number");
    }else{
        printf("Not a perfect number");
    }


}