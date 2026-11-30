#include<stdio.h>
int main(){
    int i = 1 , sum = 0;
    while(i <= 10){
        sum = sum + i;
        printf("%d" , i);
        if(i == 10)
        printf(" =" , i);
        else printf(" + " , i);
        i++; 
    }
    printf(" %d " , sum);
    return 0;
}