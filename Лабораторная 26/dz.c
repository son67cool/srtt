#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

#define MAX_BOOKS 100
#define MAX_LEN 256

typedef struct {
    char author[MAX_LEN];
    char title[MAX_LEN];
} Book;

int compare(const void* a, const void* b) {
    Book* book1 = (Book*)a;
    Book* book2 = (Book*)b;

    return strcmp(book1->title, book2->title);
}

int main() {
    setlocale(LC_ALL, "Russian");

    FILE* file;
    Book books[MAX_BOOKS];
    int count = 0;
    char author[MAX_LEN];

    fopen_s(&file, "books.txt", "r");

    if (file == NULL) {
        printf("Не удалось открыть файл.\n");
        return 1;
    }

    while (count < MAX_BOOKS &&
        fgets(books[count].author, MAX_LEN, file) != NULL) {

        if (fgets(books[count].title, MAX_LEN, file) == NULL) {
            break;
        }

        books[count].author[strcspn(books[count].author, "\n")] = '\0';
        books[count].title[strcspn(books[count].title, "\n")] = '\0';

        count++;
    }

    fclose(file);

    printf("Введите автора: ");
    fgets(author, MAX_LEN, stdin);
    author[strcspn(author, "\n")] = '\0';

    Book selected[MAX_BOOKS];
    int selectedCount = 0;

    for (int i = 0; i < count; i++) {
        if (strcmp(books[i].author, author) == 0) {
            selected[selectedCount] = books[i];
            selectedCount++;
        }
    }

    if (selectedCount == 0) {
        printf("Книги этого автора не найдены.\n");
        return 0;
    }

    qsort(selected, selectedCount, sizeof(Book), compare);

    printf("\nКниги автора %s:\n", author);

    for (int i = 0; i < selectedCount; i++) {
        printf("%s\n", selected[i].title);
    }

    return 0;
}