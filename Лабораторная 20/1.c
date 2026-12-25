#include <stdio.h>

int main() {
    FILE* file;
    int number;
    int sum = 0;
    int count = 0;
    double average;

    file = fopen("temp.txt", "r");

    if (file == NULL) {
        printf("File opening error\n");
        return 1;
    }

    while (fscanf(file, "%d", &number) == 1) {
        sum += number;
        count++;
    }

    fclose(file);

    if (count > 0) {
        average = (double)sum / count;
        printf("Sum: %d\n", sum);
        printf("Number of elements: %d\n", count);
        printf("Average: %.2f\n", average);
    }
    else {
        printf("File is empty or contains no integers\n");
    }

    return 0;
}