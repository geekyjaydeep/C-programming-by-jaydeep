#include<stdio.h>
int main(){
    int n = 123 , sum = 0;

    while(n != 0){
    int lastdigit = n % 10; // last digit nikalne ke liye % ka use karenge 
    sum = sum + lastdigit;
    printf("%d " , lastdigit);
    n /= 10;

}
printf("\nSum : %d " , sum);
return 0;
}

