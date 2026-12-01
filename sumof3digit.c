//three digit number 123
//perform sum ,product,differnce ,original ,reverse of the number
#include <stdio.h>
void main() {
    int num, originalNum, reverseNum = 0, sum = 0, product = 1, difference;
    printf("Enter a three-digit number: ");
    scanf("%d", &num);
    
    originalNum = num;

    // Calculate reverse, sum and product
    while (num != 0) {
        int digit = num % 10;
        reverseNum = reverseNum * 10 + digit;
        sum += digit;
        product *= digit;
        num /= 10;
    }

    difference = originalNum - reverseNum;

    printf("Original number: %d\n", originalNum);
    printf("Reversed number: %d\n", reverseNum);
    printf("Sum of digits: %d\n", sum);
    printf("Product of digits: %d\n", product);
    printf("Difference between original and reversed: %d\n", difference);
}