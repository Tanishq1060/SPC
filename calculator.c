#include <stdio.h>
int main(){
    int a , b;
    printf("enter the number");
    scanf("%d", &a);
    printf("enter the number");
    scanf("%d", &b);
    printf("sum  %d\n",a+b);
    if (a>b){
        printf("minus a-b %d\n",a-b);}
    else {
        printf("minus b-a %d\n",b-a);}
    printf("multiply %d\n",a*b);
    if (a>b){
        printf("divide a/b %d\n",a/b);}
    else{
        printf("divide b/a %d\n",b/a);}
    return 0;
}
