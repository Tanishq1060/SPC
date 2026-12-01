#include <stdio.h>
int main(){
    int a, b, c;
    printf( "enter the numbers");
    scanf("%d %d %d", &a, &b, &c);

    if (a>b){
        if (a>c && a>b){
            printf("A is largest");
        }
    }
    else if (b>c && b>a){
        printf("B is largest");
    }
    else if (c>a && c>b){
        printf("C is largest");
    }
    else if (a==b && b==c){
        printf("All numbers are equal");
    }   else if (a==b && a>c){
        printf("A and B are largest");
    }   else if (a==c && a>b){
        printf("A and C are largest");
    }   else if (b==c && b>a){
        printf("B and C are largest");
    }
}
