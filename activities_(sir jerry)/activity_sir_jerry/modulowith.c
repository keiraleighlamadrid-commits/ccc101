#include "stdio.h"

void main () {

    int keira, lamadrid;
    printf("Enter your integer: ");
    scanf("%i", &keira);

    lamadrid = keira; 

if (lamadrid % 2== 0) printf("%i is even", keira);
else printf("%i is odd", keira);
}