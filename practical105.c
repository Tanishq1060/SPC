//A+ = 90+,A=80-90,B+=70-80,B=60-70,C+=50-60,C=40-50,F=0-40
#include <stdio.h>

int main() {
    int marks;

    printf("Enter Marks: ");
    scanf("%d", &marks);

    if (marks < 40) {
        printf("F");
    }
    else if (marks >= 40 && marks < 50) {
        printf("C");
    }
    else if (marks >= 50 && marks < 60) {
        printf("C+");
    }
    else if (marks >= 60 && marks < 70) {
        printf("B");
    }
    else if (marks >= 70 && marks < 80) {
        printf("B+");
    }
    else if (marks >= 80 && marks < 90) {
        printf("A");
    }
    else if (marks >= 90 && marks <= 100) {
        printf("A+");
    }

    return 0;
}
