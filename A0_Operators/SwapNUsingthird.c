#include<stdio.h>

int main(){
    int a=15,b=10,temp;

    printf("Before Swapping a=%d and b=%d\n",a,b);
    temp=a;
    a=b;
    b=temp;
    printf("After Swapping a=%d and b=%d\n",a,b);
    return 0;
}