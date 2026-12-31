#include<stdio.h>
int ageD(){
    int age;
    printf("Enter your age:");
    scanf("%d",&age);
    if(age<12){
        return 1;
    }else if(age>=12 && age<=19){
        return 2;
    }else if(age>=20 && age<=59){
        return 3;
    }else{
        return 4;
    }
}
void main(){
    int result=ageD();
    if(result==1){
        printf("child");
    }else if(result==2){
        printf("Teenager");
    }else if(result==3){
        printf("Adult");
    }else if(result==4){
        printf("Senior citizen");
    }else{
        printf("Invalid age!");
    }
}