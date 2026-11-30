#define _CRT_SECURE_NO_DEPRECATE
#include <locale.h>
#include <stdio.h>

/* ===== Прототипы функций ===== */
int validate_parameters(int a, int b);          // 1. Проверка параметров
float area_triangle(float a, float b);        // 2. Вычисление площади
void print_parameters(int a, int b);           // 3. Вывод параметров
void definition_triangle(void);               // Определение фигуры
void draw_triangle(char symbol, int a, int b); // Рисование контура

int main(void)
{
    setlocale(LC_ALL, "RUS");

    int a = 0, b = 0;     // катеты
    char symbol = '*';    // символ для рисования
    int choice;

    do {
        printf("\n===== Это всё о прямоугольном треугольнике =====\n");
        printf("1. Задать параметры фигуры\n");
        printf("2. Нарисовать фигуру\n");
        printf("3. Вывести параметры\n");
        printf("4. Проверить параметры\n");
        printf("5. Вычислить площадь\n");
        printf("6. Вывести определение фигуры\n");
        printf("0. Выход\n");
        printf("Ваш выбор: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1: // Задать параметры
            printf("Введите катет a (высота): ");
            scanf("%d", &a);
            printf("Введите катет b (основание): ");
            scanf("%d", &b);
            break;

        case 2: // Нарисовать
            if (validate_parameters(a, b)) {
                printf("Введите символ для рисования: ");
                scanf(" %c", &symbol);
                draw_triangle(symbol, a, b);
            }
            else {
                printf("Ошибка: параметры недопустимы. Сначала задайте корректные катеты.\n");
            }
            break;

        case 3: // Вывести параметры
            print_parameters(a, b);
            break;

        case 4: // Проверить параметры
            if (validate_parameters(a, b))
                printf("Параметры корректны (можно построить треугольник).\n");
            else
                printf("Параметры недопустимы (катеты должны быть > 0).\n");
            break;

        case 5: // Площадь
            if (validate_parameters(a, b)) {
                float s = area_triangle((float)a, (float)b);
                printf("Площадь прямоугольного треугольника = %.2f\n", s);
            }
            else {
                printf("Ошибка: параметры недопустимы.\n");
            }
            break;

        case 6: // Определение
            definition_triangle();
            break;

        case 0:
            printf("Выход из программы.\n");
            break;

        default:
            printf("Неверный пункт меню. Попробуйте снова.\n");
        }

    } while (choice != 0);

    return 0;
}

/* ===== Реализация функций ===== */

// 1. Проверка параметров (обязательная)
int validate_parameters(int a, int b)
{
    if (a > 0 && b > 0)
        return 1;   // параметры допустимы
    else
        return 0;   // параметры недопустимы
}

// 2. Вычисление площади (обязательная) — только возвращает значение
float area_triangle(float a, float b)
{
    return 0.5f * a * b;
}

// 3. Вывод параметров (обязательная)
void print_parameters(int a, int b)
{
    if (a == 0 && b == 0)
        printf("Параметры ещё не заданы.\n");
    else
        printf("Текущие параметры:\n  катет a (высота) = %d\n  катет b (основание) = %d\n", a, b);
}

// Определение фигуры
void definition_triangle(void)
{
    printf("\nПрямоугольный треугольник — треугольник, у которого один угол равен 90°.\n");
    printf("Стороны, образующие прямой угол, называются катетами,\n");
    printf("а сторона, противоположная прямому углу — гипотенузой.\n\n");
}

// Рисование контура (прямой угол в левом нижнем углу)
void draw_triangle(char symbol, int a, int b)
{
    printf("\nКонтур прямоугольного треугольника:\n");
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            // левая сторона || нижняя сторона || гипотенуза
            int on = (j == 0) || (i == a - 1) ||
                     (a > 1 && j == i * (b - 1) / (a - 1));
            putchar(on ? symbol : ' ');
        }
        putchar('\n');
    }
    printf("\n");
}
