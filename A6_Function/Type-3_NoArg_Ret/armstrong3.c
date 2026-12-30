/*Armstrong number (also called a narcissistic number) is a non-negative integer that
equals the sum of its own digits, each raised to the power of the total number of digits.*/
#include<stdio.h>
#include<math.h>
int isArmStrong(){
    int num;
    printf("Enter a num:");
    scanf("%d",&num);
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
        return 1;
    }else{
        return 0;
    }
    
}
void main(){
    int result=isArmStrong();
    if(result==1){
        printf("The given number is a armstrong number");
    }else{
        printf("The given number is not a armstrong number");
    }
}