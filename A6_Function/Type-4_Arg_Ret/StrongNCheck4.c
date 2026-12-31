/*A strong number (also called a Krishnamurthy number or factorion) is a positive 
integer whose sum of the factorials of its digits equals the original number*/
#include<stdio.h>

int checkStrongN(int num){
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
        return 1;
    }else{
        return 0;
    }
}
void main(){
    int num;
    printf("Enter a number:");
    scanf("%d",&num);
    int x=checkStrongN(num);
    if(x==1){
        printf("The given number is a strong number");
    }else{
        printf("The given number is not a strong number");
    }
}