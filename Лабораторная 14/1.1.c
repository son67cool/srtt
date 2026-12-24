#include <stdio.h>
#include <locale.h>
#include <math.h>
#define N 1000

double* full_elements(double* ptr_array, int n);
int put_elements(double* ptr_array, int n); 
double* calc_elements(double* ptr_array, int n);

int main() {
	setlocale(LC_ALL, "Russian");
	double array[N];
	int size;

	printf("Введите размер массива");
	scanf_s("%d", &size);

	full_elements(array, size);
	put_elements(array, size);
	calc_elements(array, size);

	if (size < 1 || size > N) {
		printf("Некорректный размер массива!\n");
		return 1;
	}

	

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
		printf("%.2f ", &ptr_array[i]);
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

	printf("Сумма элементов после минимального по модулю %1f\n", sum);
	return ptr_array;
}
