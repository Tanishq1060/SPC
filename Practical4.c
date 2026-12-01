#include <stdio.h>
int main() {
    int a,b,c;
    printf("Enter a three digit number:");
    scanf("%d%d%d",&a,&b,&c);
    printf("The number is %d%d%d\n",a,b,c);
    printf("The product of digits is %d\n",a*b*c);
}
