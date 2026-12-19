#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <locale.h>

typedef struct {
    int day;
    int month;
    int year;
} Date;

typedef struct {
    char surname[50];
    Date birth_date;
    char club[50];
    char role[30];
    int games;
    char birthplace[50];
} Footballer;

int writefile(const char* fname, const Footballer* players, int size);

int main(void) {
    setlocale(LC_ALL, "Russian");

    Footballer players[3] = {
        { "Иванов",{ 15, 5, 2008 }, "Спартак", "защитник",   52, "Москва" },
        { "Петров",{ 10, 3, 2002 }, "Зенит",   "защитник",   65, "Казань" },
        { "Смирнов",{ 20, 8, 2007 }, "ЦСКА",    "нападающий", 48, "Сочи" }
    };

    if (!writefile("footballers.txt", players, 3)) {
        return -1;
    }

    return 0;
}

int writefile(const char* fname, const Footballer* players, int size) {
    FILE* out = fopen(fname, "wt");
    if (out == NULL) {
        printf("Ошибка открытия файла для записи\n");
        return 0;
    }

    for (int i = 0; i < size; i++) {
        fprintf(out,
            "Фамилия:%-20s ; Дата:%02d.%02d.%04d ; Клуб:%-15s ; Амплуа:%-15s ; Игр:%d ; Место:%-15s\n",
            players[i].surname,
            players[i].birth_date.day,
            players[i].birth_date.month,
            players[i].birth_date.year,
            players[i].club,
            players[i].role,
            players[i].games,
            players[i].birthplace);
    }

    fclose(out);
    return 1;
}