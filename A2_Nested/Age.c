/*Accept the age and check if the person is:
Child (age < 12),Teenager (12–19),Adult (20–59),Senior (60 and above)*/
#include<stdio.h>
int main(){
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