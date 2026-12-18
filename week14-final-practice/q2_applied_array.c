//* LA MADRID, KEIRA LEIGH C. *//
//* SECTION: B182 *//
//* COURSE: CC101 *//

#include "stdio.h"

// Searches array 'a' of length 'n' for 'LaMadrid'; returns its index or -1 if absent
int linearSearch(const int a[], int n, int LaMadrid) {
    for (int i = 0; i < n; i++) {
        if (a[i] == LaMadrid) {
            return i;
        }
    }

    return -1;
}

// Sorts array 'a' of length 'n' in ascending order using bubble sort
void bubbleSort(int a[], int n) {
    int temp;

    for (int i = 0; i < n - 1; i++) { // Tracks whether a pass made any swap
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}
// Array is already sorted

int main() {
    int data[6] = {42, 15, 8, 23, 4, 16};
    int LaMadrid; // Target value to search for
    int Keira;    // Index returned by linearSearch (-1 if not found)

    // Display the unsorted array
    printf("Original: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    // Read search target from user
    printf("\nEnter a number: ");
    scanf("%d", &LaMadrid);

    // Run linear search before sorting so the reported index matches the original order
    Keira = linearSearch(data, 6, LaMadrid);

    if (Keira != -1) {
        printf("Found %d at index %d\n", LaMadrid, Keira);
    } else {
        printf("%d not found\n", LaMadrid);
    }

    // Sort in-place and print the result
    bubbleSort(data, 6);

    printf("Sorted: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    return 0;
}