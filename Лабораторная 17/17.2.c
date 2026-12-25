#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

// Прототипы функций
int* full_array(int* ptrarr, int size);
int put_array(int* ptrarr, int size);
void sort_insert(int* ptrarr, int n);

int main()
{
    setlocale(LC_ALL, "Russian");
    srand((unsigned int)time(NULL));

    int size;
    int* ptrarr;

    printf("Введите размер массива: ");
    scanf_s("%d", &size);

    if (size <= 0)
    {
        printf("Размер массива должен быть положительным!\n");
        return -1;
    }

    // Выделение памяти
    ptrarr = (int*)malloc(size * sizeof(int));

    if (ptrarr == NULL)
    {
        puts("Ошибка выделения памяти!");
        return -1;
    }

    // Заполнение массива
    full_array(ptrarr, size);

    printf("\nИсходный массив:\n");
    put_array(ptrarr, size);

    // Измерение времени сортировки
    clock_t t;
    double time;

    t = clock();

    sort_insert(ptrarr, size);

    time = (clock() - t) * 1.0 / CLOCKS_PER_SEC;

    printf("\nОтсортированный массив:\n");
    put_array(ptrarr, size);

    printf("\nВремя сортировки: %.6lf секунд\n", time);

    // Освобождение памяти
    free(ptrarr);

    return 0;
}

// Функция заполнения массива
int* full_array(int* ptrarr, int size)
{
    for (int i = 0; i < size; i++)
    {
        ptrarr[i] = rand() % 201 - 100;
    }

    return ptrarr;
}

// Функция вывода массива
int put_array(int* ptrarr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", ptrarr[i]);
    }

    printf("\n");

    return 0;
}

// Сортировка вставками
void sort_insert(int* ptrarr, int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = ptrarr[i];
        int j = i - 1;

        while (j >= 0 && ptrarr[j] > key)
        {
            ptrarr[j + 1] = ptrarr[j];
            j--;
        }

        ptrarr[j + 1] = key;
    }
}