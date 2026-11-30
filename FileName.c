#define _CRT_SECURE_NO_DEPRECATE
#include <locale.h>
#include <stdio.h>

float koor(float a, float b);
int figura(char symbol, int a, int b);

main()
{
    setlocale(LC_ALL, "RUS");

    char symbol;
    int a, b, c;

    do {
        printf("\n===== МЕНЮ =====\n");
        printf("1 - Задать параметры фигуры\n");
        printf("2 - Нарисовать фигуру\n");
        printf("3 - Вывести параметры\n");
        printf("4 - Проверить параметры\n");
        printf("5 - Рассчитать площадь\n");
        printf("6 - Вывести определение фигуры\n");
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
            break;

        case 2:
            printf("Введите символ из которого будет строиться фигура: ");
            scanf(" %c", &symbol);
            if (a > 0 && b > 0)
                figura(symbol, a, b);
            else
                printf("Ошибка: катеты должны быть > 0\n");
            break;
        case 3:

            printf("")
        case 5:

            if (a > 0 && b > 0)
                printf("Площадь треугольника = %.2f\n", koor((float)a, (float)b));
            else
                printf("Ошибка: катеты должны быть > 0\n");
            break;

        case 6:
            printf("\nПрямоугольный треугольник — треугольник, у которого один угол равен 90 градусов.\n");
            printf("Стороны, образующие прямой угол — катеты, противоположная сторона — гипотенуза.\n\n");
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

float koor(float a, float b)
{
    return 0.5f * a * b;
}

int figura(char symbol, int a, int b)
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
