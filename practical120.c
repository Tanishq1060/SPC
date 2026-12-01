#include <stdio.h> // This program demonstrates the use of different data types in C and their sizes.
#include <limits.h>// Include limits.h to access the limits of data types.
#include <float.h> // Include float.h to access the limits of floating-point types.
void main() {
    char a='c';
    short int b=10; 
    long int c=1000000;
    float d=3.14;
    double e=3.141592653589793;
    printf("the value of char a is: %c\n", a);
    printf("the value of short int b is: %d\n", b);
    printf("the value of long int c is: %ld\n", c);
    printf("the value of float d is: %f\n", d);
    printf("the value of double e is: %lf\n", e);
    printf("the size of char a is: %zu bytes\n", sizeof(a));
    printf("the size of short int b is: %zu bytes\n", sizeof(b));
    printf("the size of long int c is: %zu bytes\n", sizeof(c));
    printf("the size of float d is: %zu bytes\n", sizeof(d));
    printf("the size of double e is: %zu bytes\n", sizeof(e));

}
