/*Armstrong number (also called a narcissistic number) is a non-negative integer that
equals the sum of its own digits, each raised to the power of the total number of digits.*/
#include<stdio.h>
#include<math.h>
int main(){
    int num = 153;
    int num2 = num;
    int original=num;
    int count=0;
    int sum=0;
    while(num>0){
        count++;
        num=num/10;
    }
    while(num2>0){
        int digit=num2%10;
        sum=sum+(int)round(pow(digit,count));
        num2=num2/10;
    }
    if(sum==original){
        printf("Given num is a armstrong number");
    }else{
        printf("Given num is not a armstrong number");
    }
    
}