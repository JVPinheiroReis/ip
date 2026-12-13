#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int N, M;
    int l, c, i, j;
    int r, q, fl, fc;

    scanf("%d %d", &N, &M);

    int **m = (int **)calloc(N, sizeof(int *));

    for (l = 0; l < N; l++) {
        m[l] = (int *)calloc(M, sizeof(int));
    }

    for (l = 0; l < N; l++) {
        for (c = 0; c < M; c++) {
            scanf("%d", &m[l][c]);
        }
    }

    r = 1;
    q = 0;
    fl = -1;
    fc = -1;
    for (l = 1; l < N - 1; l++) {
        for (c = 1; c < M - 1; c++) {
            r = 1;

            for (i = -1; i <= 1; i++) {
                for (j = -1; j <= 1; j++) {
                    if ((i != 1 && i != -1) || (j != 1 && j != -1)) {
                        if (m[l + i][c + j] != 1) r = 0;
                    }
                }
            }

            if (r) {
                q++;
                if (fl == -1 && fc == -1) {
                    fl = l;
                    fc = c;
                }
            }
        }
    }

    printf("Quantidade: %d\n", q);
    printf("Primeira: %d %d\n", fl, fc);

    for (l = 0; l < N; l++) {
        free(m[l]);
    }
    free(m);

    return 0;
}