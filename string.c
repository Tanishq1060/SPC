#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
void main(){
    char s[50]="hello";
    char s1[50];
    char ch[50];
    printf("%d",strlen(s));
    strcpy(s1,s);

printf("%d\n",strlen(s1));

if(isalpha(ch)){
printf("is a alphabet");
}
else{
    printf("not a alphabet");
}
if (isdigit(ch)){
    printf("it is digit ");}
else{
    printf("not a digit");
} 
time_t t;
t = time(NULL);
printf("null todays time is %s ", ctime(&t));














































































}

