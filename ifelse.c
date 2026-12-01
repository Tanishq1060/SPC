#include <stdio.h>
int main() {
    int  age =19;
    char voter_card="true"; 
    if (age>= 18 && voter_card == "true") {
        printf("You are eligible to vote.\n");
    } else {
        printf("You are not eligible to vote.\n");
    }

}
