#define _CRT_SECURE_NO_DEPRECATE
#include <locale.h>
#include <stdio.h>

float area_triangle(float a, float b);
void definition_triangle();
void draw_triangle(char symbol, int a, int b);

int main()
{
    setlocale(LC_ALL, "RUS");

    char symbol;
    int a, b, c;

    do {
        printf("\n===== МЕНЮ =====\n");
        printf("1 - Рассчитать площадь\n");
        printf("2 - Вывести определение фигуры\n");
        printf("3 - Нарисовать фигуру\n");
        printf("0 - Выход\n");
        printf("Выберите пункт: ");
        scanf("%d", &c);

        switch (c)
        {
        case 1:
            printf("Введите катет a: ");
            scanf("%d", &a);
            printf("Введите катет b: ");
            scanf("%d", &b);

            if (a > 0 && b > 0)
                printf("Площадь треугольника = %.2f\n", area_triangle((float)a, (float)b));
            else
                printf("Ошибка: катеты должны быть > 0\n");
            break;

        case 2:
            definition_triangle();
            break;

        case 3:
            printf("Введите символ для рисования: ");
            scanf(" %c", &symbol);
            printf("Введите катет a (высота): ");
            scanf("%d", &a);
            printf("Введите катет b (основание): ");
            scanf("%d", &b);

            if (a > 0 && b > 0)
                draw_triangle(symbol, a, b);
            else
                printf("Ошибка: катеты должны быть > 0\n");
            break;

        case 0:
            printf("Выход из программы\n");
            break;

        default:
            printf("Неверный пункт меню\n");
        }

    } while (c != 0);

    return 0;
}

float area_triangle(float a, float b)
{
    return 0.5f * a * b;
}

void definition_triangle()
{
    printf("\nПрямоугольный треугольник — треугольник, у которого один угол равен 90 градусов.\n");
    printf("Стороны, образующие прямой угол — катеты, противоположная сторона — гипотенуза.\n\n");
}

void draw_triangle(char symbol, int a, int b)
{
    printf("\nКонтур прямоугольного треугольника:\n");
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            int on = (j == 0) || (i == a - 1) ||
                (a > 1 && j == i * (b - 1) / (a - 1));
            putchar(on ? symbol : ' ');
        }
        putchar('\n');
    }
    printf("\n");
}