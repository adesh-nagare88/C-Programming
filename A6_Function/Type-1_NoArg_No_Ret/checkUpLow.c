#include<stdio.h>
/*Write a program to check whether a given character is uppercase or lowercase.*/
void checkUpLw(){
    char ch;
    printf("Enter a character:");
    scanf("%c",&ch);
    if(ch>='A' ||ch<='Z'){
        printf("The given character is uppercase");
    }else{
        printf("The given character is lowercase");
    }
}
void main(){
    checkUpLw();
}