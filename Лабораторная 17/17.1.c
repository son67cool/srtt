#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

// Прототипы функций
void sort_bubble(int* ptrarr, int n);
void sort_kokteil(int* ptrarr, int n);
void sort_select(int* ptrarr, int n);
void sort_insert(int* ptrarr, int n);

int main()
{
    setlocale(LC_ALL, "Russian");

    int n;

    printf("Введите размер массива: ");
    scanf_s("%d", &n);

    if (n <= 0)
    {
        printf("Неверный размер массива!\n");
        return -1;
    }

    int* ptrarr = (int*)malloc(n * sizeof(int));

    if (ptrarr == NULL)
    {
        puts("Ошибка выделения памяти!");
        return -1;
    }

    printf("Введите элементы массива:\n");

    for (int i = 0; i < n; i++)
    {
        scanf_s("%d", &ptrarr[i]);
    }

    printf("\nИсходный массив:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", ptrarr[i]);
    }

    printf("\n\nВыберите алгоритм сортировки:\n");
    printf("1 - Пузырьковая\n");
    printf("2 - Шейкерная\n");
    printf("3 - Простым выбором\n");
    printf("4 - Вставками\n");

    int choice;
    printf("Ваш выбор: ");
    scanf_s("%d", &choice);

    switch (choice)
    {
    case 1:
        sort_bubble(ptrarr, n);
        break;

    case 2:
        sort_kokteil(ptrarr, n);
        break;

    case 3:
        sort_select(ptrarr, n);
        break;

    case 4:
        sort_insert(ptrarr, n);
        break;

    default:
        printf("Неверный выбор!\n");
        free(ptrarr);
        return -1;
    }

    printf("\nОтсортированный массив:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", ptrarr[i]);
    }

    printf("\n");

    free(ptrarr);

    return 0;
}

// 1. Пузырьковая сортировка
void sort_bubble(int* ptrarr, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (ptrarr[j] > ptrarr[j + 1])
            {
                int temp = ptrarr[j];
                ptrarr[j] = ptrarr[j + 1];
                ptrarr[j + 1] = temp;
            }
        }
    }
}

// 2. Шейкерная сортировка
void sort_kokteil(int* ptrarr, int n)
{
    int left = 0;
    int right = n - 1;

    while (left < right)
    {
        for (int i = left; i < right; i++)
        {
            if (ptrarr[i] > ptrarr[i + 1])
            {
                int temp = ptrarr[i];
                ptrarr[i] = ptrarr[i + 1];
                ptrarr[i + 1] = temp;
            }
        }

        right--;

        for (int i = right; i > left; i--)
        {
            if (ptrarr[i] < ptrarr[i - 1])
            {
                int temp = ptrarr[i];
                ptrarr[i] = ptrarr[i - 1];
                ptrarr[i - 1] = temp;
            }
        }

        left++;
    }
}

// 3. Сортировка простым выбором
void sort_select(int* ptrarr, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min_index = i;

        for (int j = i + 1; j < n; j++)
        {
            if (ptrarr[j] < ptrarr[min_index])
            {
                min_index = j;
            }
        }

        if (min_index != i)
        {
            int temp = ptrarr[i];
            ptrarr[i] = ptrarr[min_index];
            ptrarr[min_index] = temp;
        }
    }
}

// 4. Сортировка вставками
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