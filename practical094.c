//write a program to find average of 5 marks 
#include <stdio.h>
void main() {
    float a, b, c, d, e;
    printf("Enter marks of 5 subjects:\n");
    (scanf("%f%f%f%f%f",&a,&b,&c,&d,&e));
    float average = (a + b + c + d + e) / 5;
    printf("Average marks: %.2f\n", average);
}
