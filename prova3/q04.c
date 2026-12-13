#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int code, mass, energy;
} Kit;

int main(void) {
    int i, j;
    int N, P, E, c;

    scanf("%d %d %d", &N, &P, &E);

    Kit *k = (Kit *)calloc(N, sizeof(Kit));
    for (i = 0; i < N; i++) {
        scanf("%d %d %d", &k[i].code, &k[i].mass, &k[i].energy);
    }

    printf("Duplas:\n");

    c = 0;
    for (i = 0; i < N - 1; i++) {
        for (j = i + 1; j < N; j++) {
            if (k[i].mass + k[j].mass <= P && k[i].energy + k[j].energy >= E) {
                printf("{%d, %d}\n", k[i].code, k[j].code);
                c++;
            }
        }
    }
    printf("Combinacoes: %d\n", c);

    free(k);
    return 0;
}