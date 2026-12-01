// #include <stdio.h>
// void main(){
//     int n;
//     printf("Enter a number: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("****\n");
//         }
//     }
// }
// #include <stdio.h>
// int main(){
//     int n;
//     printf("enter the number");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
// }
// #include <stdio.h>
// int main(){
//     int n;
//     printf("enter the number");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
// }
// 
// #include <stdio.h>
// int main(){
//     int n;
//     printf("enter the no");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d",i);
//         }
//         printf("\n");
//     }  
// }
// 1
// 22
// 333
// 4444
// 55555

// #include <stdio.h>
// int main(){
//     int n;
//     printf("enter the no");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d",j);
//             if((i+j)%2==0){
//                 printf("1");
//             }
//             else{
//                 printf("0");
//             }
//         }
//         printf("\n");
//     }  
// } 
// 11
// 1021
// 112031
// 10213041
// 1120314051

// #include <stdio.h>
// int main(){
//     int n;
//     printf("enter the no");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         for(int j=1;j<=n-i;j++){
//             printf("*");
//          for(int k=1;k<=n-i;k++){
//             printf(" ");
//         }
//         }
//         printf("\n");
//     }  
// } 
// *    *    *    *    
// *   *   *   
// *  *  
// * 
//

#include <stdio.h>
int main(){
    int n;
    printf("enter the no");
    scanf("%d",&n);
    for (int i=1;i<=n;i++){       
        for(int j=1;j<=i;j++){
            printf("*");}
            printf("\n");
    }  
}
// *
// **
// ***
// ****
// *****

// #include <stdio.h>
// int main(){
//     int n;
//     printf("enter the no");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         for(int k=1;k<=n-i;k++){
//         printf(" ");
//         }
//         for(int j=1;j<=i;j++){
//             printf("*");}
//         printf("\n");
//     }  
// } 
//     *
//    **
//   ***
//  ****
// *****

//#include <stdio.h>
// int main(){
//     int n;
//     printf("enter the no");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){       
//         for(int j=5;j>=i;j--){
//             printf("*");}
//             printf("\n");
//     }  
//     return 0;
// }
// *****
// ****
// ***
// **
// *

// #include <stdio.h>
// int main(){
//     int n;
//     printf("enter the no");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         for(int k=1;k<=i-1;k++){
//         printf(" ");
//         }
//         for(int j=1;j<=n-i+1;j++){
//             printf("*");}
//         printf("\n");
//     }  
// } 
// *****
//  ****
//   ***
//    **
//     *

//pyramid pattern
// #include <stdio.h>
// int main(){
//     int n;
//     printf("enter the no");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         for(int k=1;k<=n-i;k++){
//         printf(" ");
//         }
//         for(int j=1;j<=2*i-1;j++){
//             printf("*");}
//         printf("\n");
//     }  
// }
//     *
//    ***
//   *****
//  *******
// *********

// #include <stdio.h>
// int main(){
//     int n;
//     printf("enter the no");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d",j);}
//         printf("\n");
//     }  
//     return 0;
// } 
// 1
// 12
// 123
// 1234
// 12345

// #include <stdio.h>
// int main(){
//     int n;
//     printf("enter the no");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d ",j);}
//         printf("\n");
//     }  
//     return 0;
// } 
// 1 
// 1 2 
// 1 2 3 
// 1 2 3 4 
// 1 2 3 4 5 
//print odd numbers in pyramid pattern
// #include <stdio.h>
// int main(){
//     int n;
//     printf("enter the no");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         for(int j=1;j<=2*i-1;j+=2){
//                 printf("%d ",j);
//         }
//         printf("\n");
//     }  
//     return 0;
// } 
// 1 
// 1 3 
// 1 3 5 
// 1 3 5 7 