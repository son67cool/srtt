#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    FILE* f;
    FILE* g;
    char line[1000];
    char digits[1000];
    int i;
    int j;
    int newline;

    f = fopen("f.txt", "r");

    if (f == NULL) {
        printf("Input file opening error\n");
        return 1;
    }

    g = fopen("g.txt", "w");

    if (g == NULL) {
        printf("Output file opening error\n");
        fclose(f);
        return 1;
    }

    while (fgets(line, sizeof(line), f) != NULL) {
        j = 0;
        newline = 0;

        if (strchr(line, '\n') != NULL) {
            newline = 1;
        }

        for (i = 0; line[i] != '\0'; i++) {
            if (line[i] == '\n') {
                continue;
            }

            if (isdigit((unsigned char)line[i])) {
                digits[j] = line[i];
                j++;
            }
            else {
                fputc(line[i], g);
            }
        }

        for (i = 0; i < j; i++) {
            fputc(digits[i], g);
        }

        if (newline) {
            fputc('\n', g);
        }
    }

    fclose(f);
    fclose(g);

    printf("Text copied to g.txt\n");

    return 0;
}