#include<stdio.h>
    int marks[5] = {10, 20, 30, 40, 50};

void sum() {
    int c=0;
    for(int i=0; i<5; i++) {
        c +=marks[i];
    }   
}
void main() {
    sum();
    for(int i=0; i<5; i++) {
        printf("%d\n", marks[i]);
    }
}