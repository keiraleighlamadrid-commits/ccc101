//* LA MADRID, KEIRA LEIGH C. *//
//* SECTION: B182 *//
//* COURSE: CC101 *//

#include "stdio.h"

// Swaps the integer values stored at the addresses pointed to by k and g
void swap(int *k, int *g) {
    int temp;
    temp = *k;
    *k = *g;
    *g = temp;
}

int main() {
    int f, l;

    // Read two integers from stdin
    printf("Enter two numbers (f l): ");
    scanf("%d %d", &f, &l);

    printf("Before: f=%d l=%d\n", f, l);

    // Pass addresses so swap can mutate f and l directly
    swap(&f, &l);

    printf("After:  f=%d l=%d\n", f, l);
    
    // Print the memory address of f (label fixed from "x" to match the variable)
    printf("Address of f: %p\n", (void *)&f);

    return 0;
}