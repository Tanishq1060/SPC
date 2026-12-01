// #include <stdio.h>
// int main(){
//     int n ;
//     if (n>0){
//         printf("n is greater than 0");
//     }
//     else if (n<0){
//         printf("n is less than 0");
//     }
//     else{
//         printf("n is equal to 0");
//     }
//     return 0;
// }
#include <stdio.h>
int main(){
    int a, b, c;
   printf("enter no a:");
   scanf("%d",&a);
   printf("enter no b:");
   scanf("%d",&b);
   printf("enter no c:");
   scanf("%d",&c);
    if (a>b && a>c){
    printf("a is largest");
}
  else if (b>a && b>c)
{ printf("b is largest");
}
 else {
    printf("c is largest");
}
 } 
