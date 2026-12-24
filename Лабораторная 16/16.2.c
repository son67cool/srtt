#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>


double* full_elements(double* ptr_array, int size);
int put_elements(double* ptr_array, int size);
int delete_two_max(double* ptr_array, int size);
double* insert_before_max(double* ptr_array, int* size, double num);

int main()
{
    setlocale(LC_ALL, "Russian");
    srand((unsigned int)time(NULL));

    int size;
    double* ptr_array;

    
    printf("Введите размер массива: ");
    scanf_s("%d", &size);

    if (size < 3)
    {
        printf("Размер массива должен быть не меньше 3!\n");
        return -1;
    }

    
    ptr_array = (double*)malloc(size * sizeof(double));

    if (ptr_array == NULL)
    {
        puts("error");
        return -1;
    }

    
    full_elements(ptr_array, size);

    printf("\nИсходный массив:\n");
    put_elements(ptr_array, size);


    size = delete_two_max(ptr_array, size);

    printf("\nМассив после удаления двух максимальных элементов:\n");
    put_elements(ptr_array, size);

    
    double* temp = insert_before_max(ptr_array, &size, -999);

    if (temp == NULL)
    {
        puts("Ошибка выделения памяти!");
        free(ptr_array);
        return -1;
    }

    ptr_array = temp;

    printf("\nМассив после вставки -999 перед максимальным элементом:\n");
    put_elements(ptr_array, size);

    
    free(ptr_array);

    return 0;
}


double* full_elements(double* ptr_array, int size)
{
    for (int i = 0; i < size; i++)
    {
        ptr_array[i] = -1.0 + 2.0 * rand() / RAND_MAX;
    }

    return ptr_array;
}


int put_elements(double* ptr_array, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%.3lf ", ptr_array[i]);
    }

    printf("\n");

    return 0;
}


int delete_two_max(double* ptr_array, int size)
{
    for (int k = 0; k < 2; k++)
    {
        int max_index = 0;

        
        for (int i = 1; i < size; i++)
        {
            if (ptr_array[i] > ptr_array[max_index])
            {
                max_index = i;
            }
        }

       
        for (int i = max_index; i < size - 1; i++)
        {
            ptr_array[i] = ptr_array[i + 1];
        }

        size--;
    }

    return size;
}


double* insert_before_max(double* ptr_array, int* size, double num)
{
    int max_index = 0;

    
    for (int i = 1; i < *size; i++)
    {
        if (ptr_array[i] > ptr_array[max_index])
        {
            max_index = i;
        }
    }

    
    double* temp = (double*)realloc(
        ptr_array, (*size + 1) * sizeof(double));

    if (temp == NULL)
    {
        return NULL;
    }

    ptr_array = temp;

    
    for (int i = *size; i > max_index; i--)
    {
        ptr_array[i] = ptr_array[i - 1];
    }

    
    ptr_array[max_index] = num;

    (*size)++;

    return ptr_array;
}