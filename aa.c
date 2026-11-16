#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

double calculate(double x);

int main() {
    setlocale(LC_CTYPE, "RUS");
    t4();

    return 0;
}

int t4() {
    double x, a, b, f, h;
    a = -1.0;
    b = 2.0;
    h = 0.2;
    puts("\n   x          y");
    puts("-----------------------");
    for (x = a; x <= b + (h / 2.0); x += h) {
        f = calculate(x);

        printf("\n%6.2lf %10.4lf", x, f);
    }
    printf("\n");
    char fname[20] = "number.txt";
    FILE* out;
    puts("Создание файла");
    if ((out = fopen(fname, "wt")) == NULL) {
        printf("Ошибка открытия файла для записи");
        return 0;
    }
    for (int i, i < 16,i ++)
    fprintf(out, "%.2lf\n", f);
    fclose(out);
    return 1;
    return 0;
}

double calculate(double x) {
    return x * x + 3 * x - 1;
}
