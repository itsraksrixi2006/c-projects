#include <stdio.h>

struct Library {
    int bookId;
    char bookName[50];
    char author[50];
};

int main() {
    struct Library books[5];
    int i, n;

    printf("Enter number of books (max 5): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details of Book %d\n", i + 1);

        printf("Book ID: ");
        scanf("%d", &books[i].bookId);

        printf("Book Name: ");
        scanf("%s", books[i].bookName);

        printf("Author Name: ");
        scanf("%s", books[i].author);
    }

    printf("\n--- LIBRARY BOOK LIST ---\n");
    for (i = 0; i < n; i++) {
        printf("\nBook ID: %d", books[i].bookId);
        printf("\nBook Name: %s", books[i].bookName);
        printf("\nAuthor: %s\n", books[i].author);
    }

    return 0;
}
