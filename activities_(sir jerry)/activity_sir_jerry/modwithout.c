#include "stdio.h"

void main () {

    int keira, lamadrid;
    printf("Enter your integer: ");
    scanf("%i", &keira);

    lamadrid = keira; 

    while (lamadrid > 0) {
        lamadrid -=2;
    }

if (lamadrid == 0) printf("%i is even", keira);
else printf("%i is odd", keira);
} 