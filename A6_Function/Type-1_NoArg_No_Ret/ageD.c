#include<stdio.h>
void ageD(){
    int age;
    printf("Enter your age:");
    scanf("%d",&age);
    if(age<12){
        printf("Your are a child");
    }else if(age>=12 && age<=19){
        printf("Your a teenager");
    }else if(age>=20 && age<=59){
        printf("You are a Adult");
    }else{
        printf("You are a senior citizen");
    }
}
void main(){
    ageD();
}