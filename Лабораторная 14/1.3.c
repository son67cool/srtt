#include <stdio.h>
#include <locale.h>
#include <math.h>
#define N 1000

double* full_elements(double* ptr_array, int n);
int put_elements(double* ptr_array, int n);
double* calc_elements(double* ptr_array, int n);
double sum_elements(double* ptr_array, int begin, int end);
int find_element(double* ptr_array, int n, double element);
double max_position_element(double* ptr_array, int n, int type);

int main() {
	setlocale(LC_ALL, "Russian");
	double array[N];
	double element;
	int size, begin, end;

	printf("Введите размер массива");
	scanf_s("%d", &size);

	if (size < 1 || size > N) {
		printf("Некорректный размер массива!\n");
		return 1;
	}

	full_elements(array, size);
	put_elements(array, size);
	calc_elements(array, size);

	printf("Введите начальные и конечные индексы:");
	scanf_s("%d%d", &begin, &end);

	if (begin < 0 || end < begin || end >= size) {
		printf("Ошибка\n");
		return 1;
	}
	double result = sum_elements(array, begin, end);
	printf("Сумма элементов от %d до %d: %.2f\n", begin, end, result);

	printf("Введите число для поиска: ");
	scanf_s("%lf", &element);

	int index = find_element(array, size, element);

	if (index != -1) {
		printf("Элемент найден! Индекс: %d\n", index);
	}
	else {
		printf("Элемент не найден!\n");
	}

	int type;
	printf("Введите 0 для четных позиций или 1 для нечетных: ");
	scanf_s("%d", &type);

	if (type != 0 && type != 1) {
		printf("Неверный тип!\n");
		return 1;
	}

	double max_value = max_position_element(array, size, type);
	printf("Максимальный элемент выбранных позиций: %.2f\n", max_value);


	return 0;
}
double* full_elements(double* ptr_array, int n) {
	printf("Введите элементы массива:\n");

	for (int i = 0; i < n; i++) {
		scanf_s("%lf", &ptr_array[i]);
	}

	return ptr_array;
}

int put_elements(double* ptr_array, int n) {
	printf("Элементы массива:\n");

	for (int i = 0; i < n; i++) {
		printf("%.2f ", ptr_array[i]);
	}
	printf("\n");
	return 0;
}

double* calc_elements(double* ptr_array, int n) {
	int min_index = 0;
	double sum = 0;
	for (int i = 1; i < n; i++) {
		if (fabs(ptr_array[i]) < fabs(ptr_array[min_index])) {
			min_index = i;
		}
	}
	for (int i = min_index + 1; i < n; i++) {
		sum += ptr_array[i];
	}

	printf("Сумма элементов после минимального по модулю %.2f\n", sum);
	return ptr_array;
}
double sum_elements(double* ptr_array, int begin, int end) {
	double  sum1 = 0;
	for (int i = begin; i <= end; i++) {
		sum1 += ptr_array[i];
	}
	return sum1;
}
int find_element(double* ptr_array, int n, double element) {
	for (int i = 0; i < n; i++) {
		if (ptr_array[i] == element) {
			return i;
		}
	}
	return -1;
}
double max_position_element(double* ptr_array, int n, int type) {
	int start;
	if (type == 0) {
		start = 1;
	}
	else {
		start = 0;
	}

	double max = ptr_array[start];

	for (int i = start; i < n; i += 2) {
		if (ptr_array[i] > max) {
			max = ptr_array[i];
		}
	}

	return max;
}