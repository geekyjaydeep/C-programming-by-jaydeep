#include<stdio.h>
int main(){
    int n, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    int copy = n;
    while(n>0){
        int lastdigit = n % 10 ;
        rev = rev * 10 + lastdigit ;
        n /= 10;
    }  
    printf(rev == copy ? "Palindrome number" : "Not Palindrome Number");
    return 0;
 
}