#include <stdio.h>
int square(int n) {
    int result = n * n;
    printf("%d\n", result);
    return result;
}
void main() {
int n;
scanf("%d", &n);
square(n);
}   