#include <stdio.h>
#include <limits.h>
void main() {
    short int a = 5; 
    long int b = 10; 
    short signed int c = 100;
    long signed int d = 2000;
    printf("The value of a is: %zu\n",sizeof(a));
    printf("The value of b is: %zu\n",sizeof(b));
    printf("The value of c is: %zu\n",sizeof(c));
    printf("The value of d is: %zu\n",sizeof(d));
}

    