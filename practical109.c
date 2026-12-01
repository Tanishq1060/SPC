// to check if no is pallindrome
// eg 11  121  181 12321 123454321 
 
// take a input 
// logic - each digit , operation  digit and rediuce a digit from  number 
// check no =  reverse if true pallindrome else not a pallindrome  

// samole input 321
// simple output pallindrome
 
//3 2 1 
//1
//1*10 +2
//
//12*10+3
//123
//rev=rev*10+digit //0*10+1=1
//
// while (n>0)

// digit =n%10

// n= n/10
//
#include <stdio.h>
int main() {
    long long int n;
    long long int reverse=0;
    long long int original;
    printf("enter the number");
    scanf("%lld",&n);
    original=n; // Store the original number
    //logic
    while(n>0){
        int digit =n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }
 if(reverse==original){
    printf("palindrome");
 }
 else{
    printf("not palindrome");
 }
 return 0;
}