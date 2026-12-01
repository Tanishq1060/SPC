//number is palindrome
#include <stdio.h>
int main()
{
    long long int n, reversed=0, original;
    printf("Enter a number: ");
    scanf("%lld", &n);
    original = n;
    while(n != 0)
    {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    if(original == reversed)
        printf("%lld is a palindrome.", original);
    else
        printf("%lld is not a palindrome.", original);
    return 0;
}
