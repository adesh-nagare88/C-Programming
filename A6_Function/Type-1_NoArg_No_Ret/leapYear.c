#include<stdio.h>
/*Write a program to check whether a given year is a leap year.*/
void isLeapYear(){
    int year;
    printf("Enter a year to check:");
    scanf("%d",&year);
    if((year%4==0 && year%100!=0)||year%400==0){
        printf("The given year is a leap year");
    }else{
        printf("Not a leap year");
    }
}
void main(){
    isLeapYear();
}
