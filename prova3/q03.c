#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int min_temp, max_temp;
} Station;

int main(void) {
    int i, j;
    int N, M;
    int te = 0, c = 0;
    double ml = 0;

    scanf("%d %d", &N, &M);

    Station **e = (Station **)calloc(N, sizeof(Station *));
    for (i = 0; i < N; i++) {
        e[i] = (Station *)calloc(M, sizeof(Station));
    }

    for (i = 0; i < N; i++) {
        for (j = 0; j < M; j++) {
            scanf("%d %d", &e[i][j].min_temp, &e[i][j].max_temp);
        }
    }

    for (i = 0; i < N; i++) {
        ml = 0;
        c = 0;
        for (j = 0; j < M; j++) {
            te = e[i][j].min_temp + e[i][j].max_temp;
            ml += (double)te / 2;
        }
        ml /= M;

        for (j = 0; j < M; j++) {
            if (e[i][j].min_temp <= ml && ml <= e[i][j].max_temp) c++;
        }

        printf("Linha %d: %.2lf %d\n", i, ml, c);
    }

    for (i = 0; i < N; i++) {
        free(e[i]);
    }
    free(e);
    return 0;
}