#include <stdio.h>
#include <math.h>

typedef struct {
    char name;
    float x;
    float y;
} Point;

void put_point(Point z) {
    printf("Point %c (%.1f, %.1f)\n", z.name, z.x, z.y);
}

float dist(Point z, Point w) {
    return sqrtf((w.x - z.x) * (w.x - z.x) + (w.y - z.y) * (w.y - z.y));
}

Point middle(Point z, Point w) {
    Point result;
    result.name = 'M';
    result.x = (z.x + w.x) / 2;
    result.y = (z.y + w.y) / 2;
    return result;
}

int main() {
    Point A, B, M;

    A.name = 'A';
    B.name = 'B';

    printf("Enter coordinates of point A:\n");
    scanf_s("%f %f", &A.x, &A.y);

    printf("Enter coordinates of point B:\n");
    scanf_s("%f %f", &B.x, &B.y);

    printf("\nEntered points:\n");
    put_point(A);
    put_point(B);

    printf("\nDistance between points: %.2f\n", dist(A, B));

    M = middle(A, B);

    printf("Middle point:\n");
    put_point(M);

    return 0;
}
