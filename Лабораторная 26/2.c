#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 10

int compare(const void* a, const void* b) {
    char* str1 = *(char**)a;
    char* str2 = *(char**)b;

    return strcmp(str1, str2);
}

int main() {
    char* sports[N] = {
        "golf",
        "hockey",
        "football",
        "cricket",
        "tennis",
        "basketball",
        "volleyball",
        "swimming",
        "boxing",
        "skiing"
    };

    int i;

    printf("Original array:\n");

    for (i = 0; i < N; i++) {
        printf("%s\n", sports[i]);
    }

    qsort(sports, N, sizeof(char*), compare);

    printf("\nSorted array:\n");

    for (i = 0; i < N; i++) {
        printf("%s\n", sports[i]);
    }

    return 0;
}