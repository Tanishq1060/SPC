// #include<stdio.h>
// int main() {
//     int a=0, b=1, c, n;
//   printf("Enter a number:");
//   scanf("%d",&n);
//   c=a+b;
//   for(int i=0; i<=n; i++){
//       printf("%d",a);
//       a=b;
//       b=c;
//       c=a+b;
//   }
  

//     return 0;
// }



// #include<stdio.h>
// int main() {
//     int n;
//     int i;
//     printf("Enter a number:");
//         scanf("%d",&n);
//         if(n<2)
//         {
//             printf("%d\n",n);
//         }
//         else {
//         for(int i=1; i<=n; i++){
//             if(i > n / i)
//             {
//              printf("%d\n",i-1);   
//         }
//     }
// }
// return 0;
// }


#include<stdio.h>
int main()
{
    int n, original, reverse=0, remainder;
    printf("Enter a number:");
    scanf("%d",&n);
    original=n;
    while(n!=0)
    {
        remainder=n%10;
        reverse=reverse*10 + remainder;
        n= n/10;
    }
    if(original==reverse){
printf("%d is a palindrome",original);

    }
    else
    {
        printf("%d is not a palindrome",original);
    }
    return 0;
}