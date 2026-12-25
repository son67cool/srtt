#include <stdio.h>

#define N 5

typedef struct {
    char name[50];
    float frequency;
    int memory;
    int dvd;
    float price;
} Computer;

int main() {
    Computer computers[N];
    FILE* file;
    int i;

    for (i = 0; i < N; i++) {
        printf("\nComputer %d\n", i + 1);

        printf("Name: ");
        scanf_s("%49s", computers[i].name,
            (unsigned)_countof(computers[i].name));

        printf("Frequency: ");
        scanf_s("%f", &computers[i].frequency);

        printf("RAM: ");
        scanf_s("%d", &computers[i].memory);

        printf("DVD-ROM (1 - yes, 0 - no): ");
        scanf_s("%d", &computers[i].dvd);

        printf("Price: ");
        scanf_s("%f", &computers[i].price);
    }

    file = fopen("computer.txt", "w");

    if (file == NULL) {
        printf("File opening error\n");
        return 1;
    }

    for (i = 0; i < N; i++) {
        fprintf(file, "%s %.2f %d %d %.2f\n",
            computers[i].name,
            computers[i].frequency,
            computers[i].memory,
            computers[i].dvd,
            computers[i].price);
    }

    fclose(file);

    printf("\nData written to computer.txt\n");

    return 0;
}