/* Fibonacci Series 
#include <stdio.h>
void main() {
    int n, t1 = 0, t2 = 1, nextTerm;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("Fibonacci Series: ");
    for (int i = 1; i <= n; ++i) {
        printf("%d, ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
}*/
#include <stdio.h>
int main() {
    int n,a=0,b=1,c;
    printf("Enter the number of terms: ");  
    scanf("%d",&n);
    for (int i=0;i<=n;i++){
        printf("%d ",a);
        c=a+b;
        a=b;
        b=c;
    }

    return 0;
}
/*#include <stdio.h>
int main() {
    int n,a=0,b=1,c;
    printf("enter the no of terms:");
    scanf("%d",&n);
    for (int i=0;i<=n;i++){
        printf("%d ",a);
        c=a+b;
        a=b;
        b=c;
    }

    return 0;
}
*/