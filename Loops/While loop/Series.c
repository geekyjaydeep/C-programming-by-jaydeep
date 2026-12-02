#include<stdio.h>
int main(){
    int n = 1 ;
    int sum = 0;
    while(n <= 20){
        sum += n;
        if(n == 20)
        printf("%d = ", n);
        else printf("%d + " , n);
        n++;
    }
    printf("%d" , sum);
    return 0;
}