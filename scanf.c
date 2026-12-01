#include <stdio.h>
//i want initialize the value of a and b to 5 and 10 respectively
void  main() {
    int a,b;
    printf("Enter the value of a: ");
    scanf("%d",&a);
    printf("Enter the value of b: ");
    scanf("%d",&b);
    int result = a + b;
    printf("The sum of a and b is: %d\n", result);
    int res = a - b;
    printf("The difference of a and b is: %d\n", res);
    int prod = a * b;
    printf("The product of a and b is: %d\n", prod);
    int div = a / b;
    printf("The division of a and b is: %d\n", div);

}


