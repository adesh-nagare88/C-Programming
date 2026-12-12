#include<stdio.h>
/*Total marks of student and the percentage/*/
int main(){
    int a=80,b=89,c=93,d=94,e=82;
    int totalmarks=a+b+c+d+e;
    double percentage=(a+b+c+d+e)/5;
    printf("The total marks of student is:%d\n And the percentage is: %lf",totalmarks,percentage);
}