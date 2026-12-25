#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int m;
    int k;

    srand((unsigned)time(NULL));

    m = 1 + rand() % 10;

    printf("Guess a number from 1 to 10: ");
    scanf_s("%d", &k);

    if (k == m) {
        printf("You guessed the number!\n");
    }
    else {
        printf("You didn't guess. The number was %d\n", m);
    }

    return 0;
}