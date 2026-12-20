#include<stdio.h>
int main(){
    int sec=523468;
    int hr=sec/3600;
    int min=sec%60;
     sec=sec%3600;
    printf("sec=%d",sec);
}