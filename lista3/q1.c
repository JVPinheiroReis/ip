#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int num;
    int den;
} Fraction;

int equivalent_fractions(Fraction f1, Fraction f2) {
    return (long long)f1.num * f2.den == (long long)f2.num * f1.den;
}

int main(void) {
    int N, M;

    scanf("%d%*c", &N);

    Fraction *fs;

    int n, i, j;
    for (n = 0; n < N; n++) {
        scanf("%d%*c", &M);

        fs = calloc(M, sizeof(Fraction));
        for (i = 0; i < M; i++) {
            scanf(" %d/%d", &fs[i].num, &fs[i].den);
        }

        printf("Caso de teste %d\n", n + 1);

        int c = 0;
        for (i = 0; i < M; i++) {
            for (j = i + 1; j < M; j++) {
                if (equivalent_fractions(fs[i], fs[j])) {
                    printf("%d/%d equivalente a %d/%d\n",
                           fs[i].num,
                           fs[i].den,
                           fs[j].num,
                           fs[j].den);
                    c = 1;
                }
            }
        }

        if (c == 0) {
            printf("Nao ha fracoes equivalentes na sequencia\n");
        }

        free(fs);
    }

    return 0;
}