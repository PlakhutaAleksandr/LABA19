# Домашнее задание к работе 19

## Условие задач

<img width="1178" height="898" alt="image" src="https://github.com/user-attachments/assets/576ebaed-4a73-48f7-be31-224d35ef0a96" />


## 1. Алгоритм и блок-схема.

### Алгоритм

1. **Начало**
2. **Определение структур и прототипа функции:**
   - Объявить структуру `Date` (`day`, `month`, `year`) и структуру `Footballer` (`surname`, `birth_date`, `club`, `role`, `games`, `birthplace`).
   - Объявить функцию `writefile(const char* fname, const Footballer* players, int size)`.
3. **Инициализация:**
   - Настроить локаль (`setlocale(LC_ALL, "Russian")`).
   - Создать и заполнить массив `players[3]` данными об игроках.
4. **Запись в файл (`writefile`):**
   - Открыть файл `footballers.txt` в текстовом режиме на запись (`"wt"`).
   - Если `out == NULL`, вывести сообщение об ошибке и вернуть `0`.
   - В цикле по `i` от `0` до `size - 1` записать строку с данными игрока через `fprintf`.
   - Закрыть файл (`fclose(out)`) и вернуть `1`.
5. **Проверка результата в `main`:**
   - Если `!writefile(...)`, вернуть `-1`.
   - Иначе вернуть `0`.
6. **Конец**

### Блок-схема

<img width="463" height="1818" alt="image" src="https://github.com/user-attachments/assets/58c138a8-b3aa-483b-b2c3-4da2d3009801" />

## 2. Реализация программы

```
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
```

## 3. Результаты работы программы

<img width="1952" height="230" alt="image" src="https://github.com/user-attachments/assets/22ed0720-9162-4933-9b3b-16fe41eae787" />


## 4. Информация о разработчике

Плахута Александр Андреевич, бТИИ-262
