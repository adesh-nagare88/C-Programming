#include<stdio.h>
void Gof3(int a,int b,int c){
    if(a>b && a>c){
        printf("a is greater among the three");
    }else if(b>a && b>c){
        printf("b is greater among the three");
    }else{
        printf("c is greater among the three");
    }
}
void main(){
    int a=30,b=40,c=89;
    Gof3(a,b,c);
}