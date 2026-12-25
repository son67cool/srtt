#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int rand10(int mmax) {
    return 1 + rand() % mmax;
}

double rand_double(double dmin, double dmax) {
    return dmin + (double)rand() / RAND_MAX * (dmax - dmin);
}

int* rand10_array(int n, int mmax) {
    int* array = malloc(n * sizeof(int));
    int i;

    if (array == NULL) {
        return NULL;
    }

    for (i = 0; i < n; i++) {
        array[i] = rand10(mmax);
    }

    return array;
}

double* rand_double_array(int n, double dm) {
    double* array = malloc(n * sizeof(double));
    int i;

    if (array == NULL) {
        return NULL;
    }

    for (i = 0; i < n; i++) {
        array[i] = rand_double(-dm, dm);
    }

    return array;
}

int main() {
    int mmax = 10;
    int n = 10;
    double dm = 5.0;
    int* A;
    double* B;
    int i;

    srand((unsigned)time(NULL));

    printf("Random integer: %d\n", rand10(mmax));

    printf("Random double: %.3f\n", rand_double(-dm, dm));

    A = rand10_array(n, mmax);
    B = rand_double_array(n, dm);

    if (A == NULL || B == NULL) {
        printf("Memory allocation error\n");
        free(A);
        free(B);
        return 1;
    }

    printf("\nInteger array:\n");

    for (i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }

    printf("\n\nDouble array:\n");

    for (i = 0; i < n; i++) {
        printf("%.3f ", B[i]);
    }

    printf("\n");

    free(A);
    free(B);

    return 0;
}