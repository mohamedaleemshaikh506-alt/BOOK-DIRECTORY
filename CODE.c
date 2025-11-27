#include <stdio.h>
struct book {
    char name[100];
    int idnumber;
};

int main() {
    struct book id[3];
    int book_idnumber;
    int found = 0;  // Flag to track if a match is found

    // Input loop for 3 books
    for (int i = 0; i < 3; i++) {
        printf("\n BOOK %d\n", i + 1);
        printf("Input the title of the book: ");
        scanf("%s", id[i].name);  // Note: Still vulnerable to overflow; consider fgets for production
        printf("Input the id of the book: ");
        scanf("%d", &id[i].idnumber);
    }

    // Prompt for ID to check
    printf("\n PLEASE INPUT THE BOOK ID TO CHECK IF IT IS THERE OR NOT: ");
    scanf("%d", &book_idnumber);

    // Check loop
    for (int i = 0; i < 3; i++) {
        if (id[i].idnumber == book_idnumber) {
            printf("\n THE BOOK IS AVAILABLE \n");
            printf(" BOOK TITLE: %s\n", id[i].name);  // Fixed: Use %s for string, and correct variable
            found = 1;
            break;  // Exit loop once found
        }
    }

    if (!found) {
        printf("\n THE INPUT GIVEN IS INVALID \n");
    }

    return 0;
}
