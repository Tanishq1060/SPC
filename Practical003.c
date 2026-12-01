#include <stdio.h>
int main() {
    int a,b,c;
    printf("Enter a three digit number:");
    scanf("%d%d%d",&a,&b,&c);
    printf("The subtraction of digits a-b is %d\n",a-b);
    printf("The subtraction of digits b-c is %d\n",b-c);
    printf("The subtraction of digits c-a is %d\n",c-a);
}
