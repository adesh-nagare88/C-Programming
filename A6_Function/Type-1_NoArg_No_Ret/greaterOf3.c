#include<stdio.h>
void Gof3(){
    int a=30,b=40,c=89;
    if(a>b && a>c){
        printf("a is greater among the three");
    }else if(b>a && b>c){
        printf("b is greater among the three");
    }else{
        printf("c is greater among the three");
    }
}
void main(){
    Gof3();
}