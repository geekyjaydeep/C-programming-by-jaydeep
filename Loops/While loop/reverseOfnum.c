#include<stdio.h>
int main(){
    int n = 456 , rev = 0 ;
    while( n > 0){
        int lastdigit = n % 10 ; 
        rev = rev * 10 + lastdigit ;
        n /= 10 ; 
    }
    printf("Reverse: %d" , rev);
    return 0;

}