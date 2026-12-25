#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>


void fill_matrix(int** A, int n, int m, int choice);
void print_matrix(int** A, int n, int m);
void find_max_element(int** A, int n, int m, int* maxelement, int* maxstr, int* maxstol);
void swap_rows(int** A, int m, int row1, int row2);
void swap_columns(int** A, int n, int col1, int col2);

int main() {
    setlocale(LC_ALL, "Russian");
    printf("*******************************************************************************************\n");
    printf("*                                                                                         *\n");
    printf("*     Курсовой проект по дисциплине: Основы программирования и алгоритмизации             *\n");
    printf("*            Тема: Реализация динамического многомерного массива                          *\n");
    printf("*               Выполнила: Поликарпова С.К., группа бОТИ-262                              *\n");
    printf("*                                                                                         *\n");
    printf("*******************************************************************************************\n");
    srand((unsigned)time(NULL));

    int menu;

    do {
        printf("\nГЛАВНОЕ МЕНЮ\n");
        printf("1 - Создать и обработать матрицу\n");
        printf("2 - Завершить программу\n");
        printf("Выберите действие: ");

        if (scanf_s("%d", &menu) != 1) {
            printf("Ошибка ввода!\n");
            return 1;
        }

        if (menu == 1) {

            int n, m;

            printf("Введите количество строк: ");
            if (scanf_s("%d", &n) != 1) return 1;

            printf("Введите количество столбцов: ");
            if (scanf_s("%d", &m) != 1) return 1;

            if (n <= 0 || m <= 0) {
                printf("Ошибка! Размеры должны быть положительными.\n");
                continue;
            }


            int** A = (int**)malloc(n * sizeof(int*));

            if (A == NULL) {
                printf("Ошибка! Нехватка памяти.\n");
                return 1;
            }

            int i;
            for (i = 0; i < n; i++) {
                A[i] = (int*)malloc(m * sizeof(int));

                if (A[i] == NULL) {
                    printf("Ошибка! Нехватка памяти.\n");

                    for (int j = 0; j < i; j++) {
                        free(A[j]);
                    }

                    free(A);
                    return 1;
                }
            }

            int choice;

            printf("\nВыберите способ заполнения матрицы:\n");
            printf("1 - Вручную\n");
            printf("2 - Случайными числами\n");

            if (scanf_s("%d", &choice) != 1 ||
                (choice != 1 && choice != 2)) {

                printf("Ошибка выбора!\n");

                for (int i = 0; i < n; i++) {
                    free(A[i]);
                }
                free(A);
                continue;
            }

            fill_matrix(A, n, m, choice);

            printf("\nИсходная матрица:\n");
            print_matrix(A, n, m);


            int maxelement, maxstr, maxstol;

            find_max_element(A, n, m,
                &maxelement, &maxstr, &maxstol);

            printf("\nМаксимальный по модулю элемент: %d\n",
                maxelement);
            printf("Строка: %d\n", maxstr + 1);
            printf("Столбец: %d\n", maxstol + 1);

            int k;

            printf("\nВведите номер строки и столбца k: ");

            if (scanf_s("%d", &k) != 1) {
                printf("Ошибка ввода!\n");

                for (int i = 0; i < n; i++) {
                    free(A[i]);
                }
                free(A);
                return 1;
            }

            if (k < 1 || k > n || k > m) {
                printf("Ошибка! Недопустимое значение k.\n");
            }
            else {

                swap_rows(A, m, maxstr, k - 1);
                swap_columns(A, n, maxstol, k - 1);

                printf("\nПреобразованная матрица:\n");
                print_matrix(A, n, m);
            }


            for (int i = 0; i < n; i++) {
                free(A[i]);
            }
            free(A);
        }

        else if (menu == 2) {
            printf("Программа завершена.\n");
        }

        else {
            printf("Неверный пункт меню!\n");
        }

    } while (menu != 2);

    return 0;
}

void fill_matrix(int** A, int n, int m, int choice) {

    if (choice == 1) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {


                printf("Введите элемент [%d][%d]: ",
                    i + 1, j + 1);
                scanf_s("%d", &A[i][j]);
            }
        }
    }

    else if (choice == 2) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                A[i][j] = rand() % 21 - 10;
            }
        }
    }
}


void print_matrix(int** A, int n, int m) {

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }
}


void find_max_element(int** A, int n, int m,
    int* maxelement, int* maxstr, int* maxstol) {

    *maxelement = A[0][0];
    *maxstr = 0;
    *maxstol = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {

            if (abs(A[i][j]) > abs(*maxelement)) {
                *maxelement = A[i][j];
                *maxstr = i;
                *maxstol = j;
            }
        }
    }
}


void swap_rows(int** A, int m, int row1, int row2) {

    int temp;

    for (int j = 0; j < m; j++) {
        temp = A[row1][j];
        A[row1][j] = A[row2][j];
        A[row2][j] = temp;
    }
}


void swap_columns(int** A, int n, int col1, int col2) {

    int temp;

    for (int i = 0; i < n; i++) {
        temp = A[i][col1];
        A[i][col1] = A[i][col2];
        A[i][col2] = temp;
    }
}