#include<stdio.h>
int main(){
    int Salary;
    int TotalSalary=0;
    printf("Enter your base salary:");
    scanf("%d",&Salary);
    if(Salary<=5000){
        TotalSalary=(Salary)+(0.10*Salary)+(0.20*Salary)+(0.25*Salary);
        printf("Your Final Salary is:%d",TotalSalary);
    }else{
        TotalSalary=(Salary)+(0.15*Salary)+(0.25*Salary)+(0.30*Salary);
        printf("Your Final Salary is:%d",TotalSalary);
    }
}