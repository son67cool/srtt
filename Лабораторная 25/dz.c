#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define K 10
#define N 100
#define R 20

int rand10(int mmax) {
    return 1 + rand() % mmax;
}

int main() {
    int counter[K + 1] = { 0 };
    int array[N];
    int i;
    int j;
    int max = 0;
    int stars;

    srand((unsigned)time(NULL));

    for (i = 0; i < N; i++) {
        array[i] = rand10(K);
        counter[array[i]]++;
    }

    printf("Generated numbers:\n");

    for (i = 0; i < N; i++) {
        printf("%d ", array[i]);
    }

    printf("\n\nHistogram:\n");

    for (i = 1; i <= K; i++) {
        if (counter[i] > max) {
            max = counter[i];
        }
    }

    for (i = 1; i <= K; i++) {
        stars = (int)((double)counter[i] / max * R);

        printf("%2d | ", i);

        for (j = 0; j < stars; j++) {
            printf("*");
        }

        printf(" (%d)\n", counter[i]);
    }

    return 0;
}