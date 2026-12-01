#include <stdio.h>

int main(void)
{
    int n = 153;
    int sum = 0;

    while (n > 0)
    {
        int digit = n % 10;
        n /= 10;
        sum += digit * digit * digit;
    }

    if (sum == 153)
    {
        printf("The number is an Armstrong number.");
    }
    else
    {
        printf("The number is not an Armstrong number.");
    }

    return 0;
}
