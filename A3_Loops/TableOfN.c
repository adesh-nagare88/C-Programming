#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int i=1;
    while(i<=10){
        int res=n*i;
        printf("%d ",res);
        i++;
    }
}