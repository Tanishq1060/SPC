#include <stdio.h>
int  main() {
    int n;
     int sum = 0;
    printf("enter the no");
   scanf("%d",&n);
for (int i = 1; i <= n; i++) {
    if (i % 2 ==0) {
        sum = sum + i;
    }
    } 
printf("the sum of n terms : %d is %d ",n,sum);
return 0;
}

