#include<stdio.h>
/*Write a program to check whether a given character is uppercase or lowercase.*/
int checkUpLw(char ch){
    if(ch>='A' &&ch<='Z'){
        return 1;
    }else if(ch>='a' && ch<='z'){
        return 2;
    }else{
        return 404;
    }
}
void main(){
    char ch;
    printf("Enter a character:");
    scanf("%c",&ch);
    int result=checkUpLw(ch);
    if(result==1){
        printf("The given character is uppercase");
    }else if(result==2){
        printf("The given charcter is lowercase");
    }else{
        printf("Not an alphabet");
    }
}