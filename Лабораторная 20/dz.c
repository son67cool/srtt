#include <stdio.h>
#include <ctype.h>

int main() {
    FILE* input;
    FILE* output;
    char word[256];
    int i;
    int j;

    input = fopen("winter.txt", "r");

    if (input == NULL) {
        printf("File opening error\n");
        return 1;
    }

    output = fopen("winter_new.txt", "w");

    if (output == NULL) {
        printf("File opening error\n");
        fclose(input);
        return 1;
    }

    while (fscanf(input, "%255s", word) == 1) {
        i = 0;

        while (word[i] != '\0') {
            i++;
        }

        j = i - 1;

        while (j >= 0 && !isalnum((unsigned char)word[j])) {
            j--;
        }

        if (j >= 0) {
            word[j] = '5';
        }

        fprintf(output, "%s ", word);
    }

    fclose(input);
    fclose(output);

    printf("Text processed successfully\n");

    return 0;
}