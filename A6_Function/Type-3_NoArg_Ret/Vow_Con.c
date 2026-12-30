#include<stdio.h>
int VowOrCon(){
    char ch;
    printf("Enter a character:");
    scanf("%c",&ch);
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'
        ||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'){
        return 1;
    }else{
        return 0;
    }
}
void main(){
    int result=VowOrCon();
    if(result==1){
        printf("The given character is vowel");
    }else{
        printf("The given character is consonant");
    }
}