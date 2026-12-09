// exercicico 1: operadores

#include <stdio.h>

int main() {
    int a, b, c, d, e;

    a = 1;
    b = 2;
    c = 3;
    d = 4;
    e = 5;

    printf("%d\n", a*b/c);
    printf("%d\n", a*b % c + 1);
    printf("%d\n", ++a * b - c--);
    printf("%d\n", 7 - -b * ++d);
    printf("%d\n", a / b / c);
    printf("%d\n", 7 + c * --d / e);
    printf("%d\n", 2 * a % -b + c + 1);
    printf("%d\n", 39 / -++e - +29 % c);
    printf("%d\n", 7 - ++a % (3+b));

    return 0;
}

   