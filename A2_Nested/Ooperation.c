/*Accept two numbers from user and an operator (+,-,/,*,%) based on that perform the
desired operations.*/
#include<stdio.h>
int main(){
    int a,b;
    char op;
    printf("Enter num a and num b");
    scanf("%d" "%d",&a,&b);
    printf("Enter a operator(+,-,/,*,%%):");
    scanf(" %c",&op);
    if(op=='+'){
        printf("%d",a+b);
    }else if(op=='-'){
        printf("%d",a-b);
    }else if(op=='/'){
        printf("%d",a/b);
    }else if(op=='*'){
        printf("%d",a*b);
    }else if(op=='%'){
        printf("%d",a%b);
    }else{
        printf("Invalid choice");
    }
}