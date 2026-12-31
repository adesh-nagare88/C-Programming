#include<stdio.h>
/*Write a program to check given 3 digit number
 is pallindrome or not.*/
int isPalindrome(int n){
    int original=n;
    int reverse=0;
    while(n>0){
        int digit=n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }
    if(reverse==original){
        return 1;
    }else{
        return 0;
    }
}
void main(){
    int n;
    printf("Enter a 3 digit number:");
    scanf("%d",&n);
    int result=isPalindrome(n);
    if(result==1){
        printf("The given number is a palindrome");
    }else{
        printf("The given number is not a palindrome");
    }

}