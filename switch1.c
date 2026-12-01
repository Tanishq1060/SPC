#include <stdio.h>
int add(int x,int y){
       return x+y;
}
int sub(int x,int y){
       return x-y;
}             
int multiply(int x,int y){
       return x*y;
}
int div(int x,int y){
       return x/y;
}
int main(){
    char choice;
    int a,b;
    while(choice>=1 && choice<=5){
    printf("enter the choice\n");
    scanf(" %c",&choice);
    switch(choice){
        case '+':
        printf("1.Addition\n");
        printf("enter two numbers\n");
        scanf("%d %d", &a ,&b);
        printf("the sum of two no is %d\n",add(a,b));
        break;

         case '-':
        printf("2.Subtract\n");
        printf("enter two numbers\n");
        scanf("%d %d", &a ,&b);
        printf("the subtraction of two no is %d\n",sub(a,b));
        break;

         case '*':
        printf("3.multiply\n");
        printf("enter two numbers\n");
        scanf("%d %d", &a ,&b);
        printf("the multiplication of two no is %d\n",multiply(a,b));
        break;

         case '/':
        printf("4.divide\n");
        printf("enter two numbers\n");
        scanf("%d %d", &a ,&b);
        printf("the division of two no is %d\n",div(a,b));
        break;

        default:
        printf("invalid input");
    }
    }
}