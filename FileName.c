#define _CRT_SECURE_NO_DEPRECATE
#include <locale.h>
#include <stdio.h>

int parameters(int a, int b);          
float koor(float a, float b);        
void print_par(int a, int b);           
void definition_triangle(void);              
void figura(char symbol, int a, int b); 

int main(void)
{
    setlocale(LC_ALL, "RUS");

    int a = 0, b = 0;     
    char symbol = '*';    
    int c;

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
        scanf("%d", &c);

        switch (c)
        {
        case 1: 
            printf("Введите катет a (высота): ");
            scanf("%d", &a);
            printf("Введите катет b (основание): ");
            scanf("%d", &b);
            break;

        case 2: 
            if (parameters(a, b)) {
                printf("Введите символ для рисования: ");
                scanf(" %c", &symbol);
                figura(symbol, a, b);
            }
            else {
                printf("Ошибка: параметры недопустимы. Сначала задайте корректные катеты.\n");
            }
            break;

        case 3: 
            {
                if (a == 0 && b == 0)
                    printf("Параметры ещё не заданы.\n");
                else
                    printf("Текущие параметры:\n  катет a (высота) = %d\n  катет b (основание) = %d\n", a, b);
            }
            break;
        case 4: 
            if (parameters(a, b))
                printf("Параметры корректны (можно построить треугольник).\n");
            else
                printf("Параметры недопустимы (катеты должны быть > 0).\n");
            break;

        case 5: 
            if (parameters(a, b)) {
                float s = koor((float)a, (float)b);
                printf("Площадь прямоугольного треугольника = %.2f\n", s);
            }
            else {
                printf("Ошибка: параметры недопустимы.\n");
            }
            break;

        case 6: 
            printf("\nПрямоугольный треугольник — треугольник, у которого один угол равен 90°.\n");
            printf("Стороны, образующие прямой угол, называются катетами,\n");
            printf("а сторона, противоположная прямому углу — гипотенузой.\n\n");
            break;

        case 0:
            printf("Выход из программы.\n");
            break;

        default:
            printf("Неверный пункт меню. Попробуйте снова.\n");
        }

    } while (c != 0);

    return 0;
}


int parameters(int a, int b)
{
    if (a > 0 && b > 0)
        return 1;  
    else
        return 0;   
}


float koor(float a, float b)
{
    return 0.5f * a * b;
}




void figura(char symbol, int a, int b)
{
    printf("\nКонтур прямоугольного треугольника:\n");
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            int on = (j == 0) || (i == a - 1) ||
                (a > 1 && j == i * (b - 1) / (a - 1));
            putchar(on ? symbol : ' ');
        }
        putchar('\n');
    }
    printf("\n");
}
