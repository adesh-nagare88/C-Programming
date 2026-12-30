#include<stdio.h>
/*Write a program to check whether a person is eligible to vote (age ≥ 18).*/
void isEligible(){
    int age;
    printf("Enter your age:");
    scanf("%d",&age);
    if(age>=18){
        printf("Your are eligible to vote");
    }else{
        printf("Your are not eligible to vote");
    }
}
void main(){
    isEligible();
}