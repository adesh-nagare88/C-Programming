/*A strong number (also called a Krishnamurthy number or factorion) is a positive 
integer whose sum of the factorials of its digits equals the original number*/
#include<stdio.h>

int main(){
    int num=145;
    int original=num;
    int sum=0;
    while(num>0){
        int digit=num%10;
        int fact=1;
        int i=1;
        while(i<=digit){
            fact=fact*i;
            i++;
        }
        sum=sum+fact;
        num=num/10;
    }
    if(sum==original){
        printf("Strong number");
    }else{
        printf("Not a strong number");
    }
}