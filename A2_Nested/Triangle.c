/*Accept three sides of a triangle from the user and determine whether the triangle is
equilateral, isosceles, or scalene.*/
#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter the three sides:");
    scanf("%d" "%d" "%d",&a,&b,&c);
    if(a==b && b==c){
        printf("The triangle is equilateral");
    }else if(a==b || b==c || a==c){
        printf("The triangle is isosceles");
    }else{
        printf("The triangle is scalene");
    }
}