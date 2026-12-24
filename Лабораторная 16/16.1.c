#include <stdio.h>
#include <locale.h>

int find_max(int* A, int n, int type);

int main()
{
    setlocale(LC_ALL, "Russian");

    int n, type;

    printf("Введите размер массива: ");
    scanf_s("%d", &n);

    if (n <= 0)
    {
        printf("Размер массива должен быть положительным!\n");
        return 1;
    }

    int* A = (int*)malloc(n * sizeof(int));

    if (A == NULL)
    {
        printf("Ошибка выделения памяти!\n");
        return 1;
    }

    printf("Введите элементы массива:\n");

    for (int i = 0; i < n; i++)
    {
        scanf_s("%d", &A[i]);
    }

    printf("\nИсходный массив:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }

    printf("\n\nВыберите позиции:\n");
    printf("1 - Четные позиции\n");
    printf("2 - Нечетные позиции\n");
    printf("Ваш выбор: ");
    scanf_s("%d", &type);

    if (type != 1 && type != 2)
    {
        printf("Неверный выбор!\n");
    }
    else if (type == 1 && n < 2)
    {
        printf("Нет элементов на четных позициях!\n");
    }
    else
    {
        int max = find_max(A, n, type);

        printf("Максимальный элемент: %d\n", max);
    }

    free(A);

    return 0;
}

int find_max(int* A, int n, int type)
{
    int max;
    int start;

    
    if (type == 1)
        start = 1; 
    else
        start = 0; 

    max = A[start];

    
    for (int i = start; i < n; i += 2)
    {
        if (A[i] > max)
        {
            max = A[i];
        }
    }

    return max;
}