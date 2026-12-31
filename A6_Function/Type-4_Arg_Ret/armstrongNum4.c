#include<stdio.h>
#include<math.h>
int isArmstrong(int num){
    int original=num;
    int temp=num;
    int count=0;
    int sum=0,rem;
    while(temp>0){
        count++;
        temp=temp/10;
    }
    temp=num;
    while(temp>0){
        rem=temp%10;
        int power=1;
        for(int i=1;i<=count;i++){
            power=power*rem;
        }
        sum=sum+power;
        temp=temp/10; 
    }
    if(sum==original){
        return 1;
    }else{
        return 0;
    }
    
}
int main(){
    int num;
    printf("Enter a num:");
    scanf("%d",&num);
    int x=isArmstrong(num);
    if(x==1){
        printf("The given number is a armstrong number");
    }else{
        printf("The given number is not a armstrong number");
    }
}