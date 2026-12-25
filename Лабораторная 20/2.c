#include <stdio.h>
#include <math.h>
#include <string.h>

int main() {
    FILE* input;
    FILE* output;
    char filename[100];
    char outputname[120];
    double number;
    double result;

    printf("Enter input file name: ");
    scanf_s("%99s", filename, (unsigned)_countof(filename));

    input = fopen(filename, "r");

    if (input == NULL) {
        printf("File opening error\n");
        return 1;
    }

    sprintf(outputname, "%s_ceil.txt", filename);

    output = fopen(outputname, "w");

    if (output == NULL) {
        printf("Output file opening error\n");
        fclose(input);
        return 1;
    }

    while (fscanf(input, "%lf", &number) == 1) {
        result = ceil(number * 1.66);
        fprintf(output, "%.0f\n", result);
    }

    fclose(input);
    fclose(output);

    printf("Results written to %s\n", outputname);

    return 0;
}