/*Print armstrong numbers in the given range 1 to n.*/
#include<stdio.h>
#include<math.h>
void main(){
    int n=2000;
    for(int i=1;i<=n;i++){
    int num=i;
    int num2 =i;
    int original=i;
    int count=0;
    int sum=0;
    while(num>0){
        count++;
        num=num/10;
    }
    while(num2>0){
        int digit=num2%10;
        sum=sum+(int)round(pow(digit,count));
        num2=num2/10;
    }
    if(sum==original){
        printf("%d ",i);
    }
    }
}