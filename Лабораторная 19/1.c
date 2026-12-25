#include <stdio.h>

int main() {
    FILE* file;

    file = fopen("number.txt", "w");

    if (file == NULL) {
        printf("File opening error\n");
        return 1;
    }

    fprintf(file, "7\n");
    fclose(file);

    file = fopen("number.txt", "a");

    if (file == NULL) {
        printf("File opening error\n");
        return 1;
    }

    fprintf(file, "12,56\n");
    fclose(file);

    printf("Data written to file number.txt\n");

    return 0;
}