#include<stdio.h>
int main(){
    int n ;
    printf("Enter the number");
    scanf("%d",&n);
    if(n<0){
        printf("Invalid input");
    }
    int fact=1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
        }
        error:
            printf("Invalid input");

            printf("The factorial of %d is %d",n,fact);
        

}