/*Accept the price from user. Ask the user if he is a student (user may say y or n). If he
is a student and he has purchased more than 500 than discount is 20% otherwise
discount is 10%.But if he is not a student then if he has purchased more than 600
discount is 15% otherwise there is not discount.*/
#include<stdio.h>
int appDis(int price,char choice){
    int discount;
    if(choice=='y'|| choice=='Y'){
        if(price>500){
            price=0.80*price;
        }else{
            price=0.90*price;
        }
    }else if(choice=='n'||choice=='N'){
        if(price>600){
            price=0.85*price;
        }
    }else{
        printf("Invalid Choice!");
        return 0;
    }
    return price;
}
void main(){
    int price;
    char choice;
    printf("Enter price:");
    scanf("%d",&price);
    printf("Are you a student choose y or n:");
    scanf(" %c",&choice);
    int finalPrice=appDis(price,choice);
    printf("Your final price isL:%d",finalPrice);
}