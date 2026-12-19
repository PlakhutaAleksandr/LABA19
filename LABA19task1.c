#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_CTYPE, "RUS");

    char fname[20] = "number.txt";
    FILE* out;

    puts("Создание файла");

    if ((out = fopen(fname, "at")) == NULL) {
        printf("Ошибка открытия файла\n");
        return -1;
    }

    fprintf(out, "%d\n", 5);
    fprintf(out, "%.2f\n", 12.56);

    fclose(out);

    return 0;
}