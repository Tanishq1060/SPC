#include <stdio.h>
int main() {
    int num,prod=1;
    printf("Enter a number: ");
    scanf("%d",&num); //10

    for(int i=1;i<=num;i++){
        prod=prod*i; //1*2*3*4*5*6*7*8*9*10=3628800
    }
    printf("Product of numbers from 1 to %d is %d",num,prod);
    return 0;
}