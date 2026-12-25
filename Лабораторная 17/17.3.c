#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

// Прототипы функций
void sort_int(int* A, int n);
void sort_long(long* A, int n);
void sort_float(float* A, int n);
void sort_double(double* A, int n);
void sort_long_double(long double* A, int n);

int main()
{
    setlocale(LC_ALL, "Russian");
    srand((unsigned int)time(NULL));

    int n;

    printf("Введите размер массивов: ");
    scanf_s("%d", &n);

    if (n <= 0)
    {
        printf("Неверный размер массива!\n");
        return -1;
    }

    int* A = (int*)malloc(n * sizeof(int));
    long* B = (long*)malloc(n * sizeof(long));
    float* C = (float*)malloc(n * sizeof(float));
    double* D = (double*)malloc(n * sizeof(double));
    long double* E = (long double*)malloc(n * sizeof(long double));

    if (A == NULL || B == NULL || C == NULL ||
        D == NULL || E == NULL)
    {
        printf("Ошибка выделения памяти!\n");

        free(A);
        free(B);
        free(C);
        free(D);
        free(E);

        return -1;
    }

    // Заполнение массивов
    for (int i = 0; i < n; i++)
    {
        A[i] = rand() % 10000;
        B[i] = rand() % 10000;
        C[i] = (float)rand() / RAND_MAX * 1000;
        D[i] = (double)rand() / RAND_MAX * 1000;
        E[i] = (long double)rand() / RAND_MAX * 1000;
    }

    clock_t start;
    double t;

    printf("\nРезультаты сортировки вставками:\n");

    // Сортировка int
    start = clock();
    sort_int(A, n);
    t = (double)(clock() - start) / CLOCKS_PER_SEC;
    printf("int: %.6lf сек.\n", t);

    // Сортировка long
    start = clock();
    sort_long(B, n);
    t = (double)(clock() - start) / CLOCKS_PER_SEC;
    printf("long: %.6lf сек.\n", t);

    // Сортировка float
    start = clock();
    sort_float(C, n);
    t = (double)(clock() - start) / CLOCKS_PER_SEC;
    printf("float: %.6lf сек.\n", t);

    // Сортировка double
    start = clock();
    sort_double(D, n);
    t = (double)(clock() - start) / CLOCKS_PER_SEC;
    printf("double: %.6lf сек.\n", t);

    // Сортировка long double
    start = clock();
    sort_long_double(E, n);
    t = (double)(clock() - start) / CLOCKS_PER_SEC;
    printf("long double: %.6lf сек.\n", t);

    // Освобождение памяти
    free(A);
    free(B);
    free(C);
    free(D);
    free(E);

    return 0;
}

// Сортировка int
void sort_int(int* A, int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = A[i];
        int j = i - 1;

        while (j >= 0 && A[j] > key)
        {
            A[j + 1] = A[j];
            j--;
        }

        A[j + 1] = key;
    }
}

// Сортировка long
void sort_long(long* A, int n)
{
    for (int i = 1; i < n; i++)
    {
        long key = A[i];
        int j = i - 1;

        while (j >= 0 && A[j] > key)
        {
            A[j + 1] = A[j];
            j--;
        }

        A[j + 1] = key;
    }
}

// Сортировка float
void sort_float(float* A, int n)
{
    for (int i = 1; i < n; i++)
    {
        float key = A[i];
        int j = i - 1;

        while (j >= 0 && A[j] > key)
        {
            A[j + 1] = A[j];
            j--;
        }

        A[j + 1] = key;
    }
}

// Сортировка double
void sort_double(double* A, int n)
{
    for (int i = 1; i < n; i++)
    {
        double key = A[i];
        int j = i - 1;

        while (j >= 0 && A[j] > key)
        {
            A[j + 1] = A[j];
            j--;
        }

        A[j + 1] = key;
    }
}

// Сортировка long double
void sort_long_double(long double* A, int n)
{
    for (int i = 1; i < n; i++)
    {
        long double key = A[i];
        int j = i - 1;

        while (j >= 0 && A[j] > key)
        {
            A[j + 1] = A[j];
            j--;
        }

        A[j + 1] = key;
    }
}