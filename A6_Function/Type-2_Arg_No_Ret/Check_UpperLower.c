#include<stdio.h>
/*Write a program to check whether a given character is uppercase or lowercase.*/
void checkUpLw(char ch){
    if(ch>='A' &&ch<='Z'){
        printf("The given character is uppercase");
    }else if(ch>='a' && ch<='z'){
        printf("The given character is lowercase");
    }else{
        printf("The given character is not an alphabet");
    }
}
void main(){
    char ch;
    printf("Enter a character:");
    scanf("%c",&ch);
    checkUpLw(ch);
}