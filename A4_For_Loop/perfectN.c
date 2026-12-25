/*Print perfect numbers in the given range 1 to n.
A perfect number is a positive integer that equals the sum of its positive 
proper divisors (all its divisors except itself) [Highlight end] —for example, 
6 (1 + 2 + 3 = 6) and 28 (1 + 2 + 4 + 7 + 14 = 28).*/
#include<stdio.h>
int main(){
    int n=1000;
    for(int i=1;i<=n;i++){
        int sum=0;
        for(int j=1;j<i;j++){
            if(i%j==0){
                sum+=j;
            }
        }
        if(sum==i){
            printf("%d ",i);
        }
    }


}