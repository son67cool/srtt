#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


double* create_array(double* a, int n,
    double* b, int m, int* h);

int main()
{
    setlocale(LC_ALL, "Russian");

    int n, m, h = 0;

    double* a;
    double* b;
    double* d;

    
    printf("Введите размер массива a: ");
    scanf_s("%d", &n);

    printf("Введите размер массива b: ");
    scanf_s("%d", &m);

    if (n <= 0 || m <= 0)
    {
        printf("Ошибка размера массива!\n");
        return -1;
    }

   
    a = (double*)malloc(n * sizeof(double));
    b = (double*)malloc(m * sizeof(double));

    if (a == NULL || b == NULL)
    {
        printf("Ошибка выделения памяти!\n");
        free(a);
        free(b);
        return -1;
    }

    
    printf("\nВведите элементы массива a:\n");

    for (int i = 0; i < n; i++)
    {
        scanf_s("%lf", &a[i]);
    }

   
    printf("\nВведите элементы массива b:\n");

    for (int i = 0; i < m; i++)
    {
        scanf_s("%lf", &b[i]);
    }

   
    d = create_array(a, n, b, m, &h);

    if (d == NULL && h > 0)
    {
        printf("Ошибка выделения памяти!\n");
        free(a);
        free(b);
        return -1;
    }

    
    printf("\nМассив a:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%.2lf ", a[i]);
    }

    
    printf("\n\nМассив b:\n");

    for (int i = 0; i < m; i++)
    {
        printf("%.2lf ", b[i]);
    }

    
    printf("\n\nНовый массив d:\n");

    for (int i = 0; i < h; i++)
    {
        printf("%.2lf ", d[i]);
    }

    printf("\n");

    
    free(a);
    free(b);
    free(d);

    return 0;
}

double* create_array(double* a, int n,
    double* b, int m, int* h)
{
    int count = 0;

    
    for (int i = 0; i < n; i++)
    {
        if (a[i] > 0)
        {
            count++;
        }
    }

   
    for (int i = 0; i < m; i++)
    {
        if (b[i] < 0)
        {
            count++;
        }
    }

   
    double* d = NULL;

    if (count > 0)
    {
        d = (double*)malloc(count * sizeof(double));

        if (d == NULL)
        {
            return NULL;
        }
    }

    int k = 0;

    
    for (int i = 0; i < n; i++)
    {
        if (a[i] > 0)
        {
            d[k] = a[i];
            k++;
        }
    }

    
    for (int i = m - 1; i >= 0; i--)
    {
        if (b[i] < 0)
        {
            d[k] = b[i];
            k++;
        }
    }

    *h = count;

    return d;
}