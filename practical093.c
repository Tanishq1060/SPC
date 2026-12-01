//write a program to find average of 5 marks 
#include <stdio.h>
int main() {
    float marks[5], sum = 0.0, average;
    int i;

    // Input marks
    printf("Enter marks of 5 subjects:\n");
    for(i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        sum += marks[i];
    }

    // Calculate average
    average = sum / 5;

    // Output average
    printf("Average marks: %.2f\n", average);

    return 0;
}