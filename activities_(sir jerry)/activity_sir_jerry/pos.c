#include "stdio.h"
 
void main() {
    int Keira;
    float LaMadrid;

printf("Enter the value of (int float):");
scanf("%i %f", &Keira, &LaMadrid);

if (Keira > 0){
    printf("Your %i is positive\n", Keira);
} else if (Keira < 0){
    printf("Your %i is negative\n", Keira);
} else {
    printf("Your %i is neutral\n", Keira);
}


if (LaMadrid > 0){
    printf("Your %f is positive\n", LaMadrid);
} else if (LaMadrid < 0){
    printf("Your %f is negative\n", LaMadrid);
} else {
    printf("Your %f is neutral\n", LaMadrid);
}

}