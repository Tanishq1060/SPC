#include <stdio.h>
float temp[7]={1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.0};
void main() {
    for(int i=0; i<7; i++) {
        scanf("%f", &temp[i]);
    }
    printf("The temperatures are:\n");
    for(int i=0; i<7; i++) {
        printf("%f\n", temp[i]);
    }
    return 0;
    }
void main() {
    //average temperature
    float sum=0.0;
    for(int i=0; i<7; i++) {
        sum += temp[i];
    }
    float average = sum / 7;
    printf("Average temperature: %f\n", average);
    //maximum temperature
    }
void main() {
    float max = temp[0];
    for(int i=1; i<7; i++) {
        if(temp[i] > max) {
            max = temp[i];
        }
    }
    printf("Maximum temperature: %f\n", max);
    //minimum temperature
    }
void main() {
    float min = temp[0];
    for(int i=1; i<7; i++) {
        if(temp[i] < min) {
            min = temp[i];
        }
    }
    printf("Minimum temperature: %f\n", min);
    //count days above average
    }
void main() {
    int countAboveAverage = 0;
    int average = 0;
    for(int i=0; i<7; i++) {
        if(temp[i] > average) {
            countAboveAverage++;
        }
    }
    printf("Number of days above average: %d\n", countAboveAverage);
    }
