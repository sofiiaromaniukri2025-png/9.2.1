/*
 lab_9_2.
 Обчислити площу круга, знайти максимум з двох чисел, використовуючи
 макроси піднесення до квадрата, виведення результатів, знаходження
 максимального значення. За допомогою директив умовної компіляції
 активізувати різні частини програми.
*/

#define _CRT_SECURE_NO_WARNINGS   // щоб не було попереджень для scanf

#include <stdio.h>
#include <conio.h>

#define N 5 // директива препроцесора – макровизначення

// макрос з параметром – визначення квадрата числа
#define SQR(x) ((x)*(x))

// макрос визначення найбільшого з двох чисел
#define MAX(y,z) ((y)>(z)?(y):(z))

// виведення повідомлення та значення цілого числа
#define PRINTI(w) puts("control output"); \
                   printf(#w"=%d\n",w)

// виведення повідомлення та значення дійсного числа
#define PRINTR(w) puts("rezult :"); \
                   printf(#w"=%f\n",(float)(w))

// площа круга, вкладені макроси
#define SQCIRCLE(r) (3.14*SQR(r))

int main()
{
    puts("Lab 9.2. Using macros and preprocessing directive");

    int a = 0, b = 0, c = 0;   // змінні для розрахунків
    int b_plus_N = 0;          // допоміжна змінна
    int a_kvadr = 0;           // квадрат числа
    int maxim = 0;             // максимальне з трьох чисел
    char ch = 'n';             // відповідь чи продовжувати виконання програми
    float rad = 0.0f, s = 0.0f; // радіус і площа круга

    do {
#if N < 10
        // якщо умова істинна, то шукаємо максимум з трьох чисел
        puts("define maximum of three numbers");
        puts("Input 3 integer numbers");

        scanf_s("%d", &a);
        PRINTI(a);

        scanf_s("%d", &b);
        PRINTI(b);

        scanf_s("%d", &c);
        PRINTI(c);

        a_kvadr = SQR(a); // макрос визначення квадрату числа
        PRINTI(a_kvadr);

        b_plus_N = SQR(b + N); // квадрат (b+N)
        PRINTI(b_plus_N);

        maxim = MAX(a_kvadr, b_plus_N); // пошук максимуму з двох чисел
        maxim = MAX(maxim, c);          // пошук максимуму з трьох чисел

        PRINTR(maxim); // макрос виведення результату
#else
        // компілювати іншу частину програми, якщо N >= 10
        puts("define area of a circle");
        puts("Input radius of circle");

        scanf_s("%f", &rad);
        s = SQCIRCLE(rad);

        PRINTR(s);
#endif

        puts("Repeat? y/n ");
        ch = _getch();   // заміна getch() на _getch()

    } while (ch == 'y');

    return 0;
}