#include<stdio.h>

int main(){
    int minutes=372;
    int hours=minutes/60;
    int remMin=minutes%60;
    printf("Hours: %d\n",hours);
    printf("Remaining minutes are:%d",remMin);
}