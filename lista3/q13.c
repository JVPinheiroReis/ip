#include <math.h>
#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct RaizEqu2 {
    struct Complex x1;
    struct Complex x2;
};

struct RaizEqu2 calcula_raiz_equ_2(float a, float b, float c) {
    struct RaizEqu2 r;
    float delta = b * b - 4 * a * c;

    if (delta >= 0) {
        r.x1.real = (-b + sqrt(delta)) / (2 * a);
        r.x1.imag = 0;
        r.x2.real = (-b - sqrt(delta)) / (2 * a);
        r.x2.imag = 0;
    }
    else {
        r.x1.real = -b / (2 * a);
        r.x1.imag = sqrt(-delta) / (2 * a);
        r.x2.real = -b / (2 * a);
        r.x2.imag = -sqrt(-delta) / (2 * a);
    }

    if (r.x1.real == 0) r.x1.real = 0;
    if (r.x2.real == 0) r.x2.real = 0;

    return r;
}

void complex_print(struct Complex c) {
    if (c.real == 0 && c.imag == 0) {
        printf("0.00");
        return;
    }

    if (c.real != 0) {
        printf("%.2f", c.real);
    }

    if (c.imag != 0) {
        if (c.imag > 0 && c.real != 0) {
            printf("+");
        }

        if (c.imag == 1) {
            printf("i");
        }
        else if (c.imag == -1) {
            printf("-i");
        }
        else {
            printf("%.2fi", c.imag);
        }
    }
}

int main(void) {
    float a, b, c;

    scanf("%f %f %f", &a, &b, &c);

    struct RaizEqu2 r = calcula_raiz_equ_2(a, b, c);

    printf("x1 = ");
    complex_print(r.x1);
    printf("\n");

    printf("x2 = ");
    complex_print(r.x2);
    printf("\n");

    return 0;
}
