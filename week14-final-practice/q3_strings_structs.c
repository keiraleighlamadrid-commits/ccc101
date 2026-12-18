//* LA MADRID, KEIRA LEIGH C. *//
//* SECTION: B182 *//
//* COURSE: CC101 *//

#include "stdio.h"
#include "string.h"

// Blueprint grouping a student's name and score together
struct LaMadrid {
    char name[30];
    int score;
};

int main() {
    // Initialize a fixed array of 3 struct records
    struct LaMadrid list[3] = {
        {"Alexi Caumban", 99},
        {"Jushidlen Tampus", 101},
        {"Leigh Gelladula", 98},
       

    };

    int i;
    int highest = 0; // Stores the index of the current top scorer
    char searchName[30]; // Buffer for user search input

    // Print each entry along with character count (includes spaces) and score
    for (i = 0; i < 3; i++) {
        printf("%d. %s (%lu letters) - %d\n",
               i + 1, list[i].name,
               (unsigned long)strlen(list[i].name),
               list[i].score);
    }

    // Find the index of the highest score (starts at 1 since highest starts at 0)
    for (i = 1; i < 3; i++) {
        if (list[i].score > list[highest].score) {
            highest = i;
        }
    }
    printf("Top scorer: %s with %d\n",
           list[highest].name,
           list[highest].score);

    // Read a line safely from stdin and strip the trailing newline if present
    printf("Enter the name you want to search: ");
    fgets(searchName, sizeof(searchName), stdin);

    searchName[strcspn(searchName, "\n")] = '\0';

    int found = 0; // Flag to track whether a match was found

    // Linear, exact, case-sensitive search through the list
    for (i = 0; i < 3; i++) {
        if (strcmp(searchName, list[i].name) == 0) {
            printf("%s is on the list, score %d\n",
                   list[i].name, list[i].score);
            found = 1;
            break; // Stop searching once matched
        }
    }

    if (found == 0) {
        printf("%s not found\n", searchName);
    }

    return 0;
}