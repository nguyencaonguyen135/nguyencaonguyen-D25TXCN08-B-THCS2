#include <stdio.h>
#include <math.h>

int main() {
    double x;
    printf("Nhap so thuc x: ");
    scanf("%lf", &x);

    printf("Can bac hai cua x: %.2f\n", sqrt(x));
    printf("x^3 = %.2f\n", pow(x, 3));

    return 0;
}

