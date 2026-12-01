
#include <stdio.h>
int main() {
int n;
printf("enter the no");
    scanf("%d",&n);
    int flag=0;
    for (int i = 2 ; i<=n-1; i++) {
        if (n%i==0){
            flag=1;
            break;
        }
        }
        if (flag=0){
            printf("number is prime");
        }
        else {
            printf("number is not prime");

        }
        return 0;
    }