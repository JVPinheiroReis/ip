#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int N, M;
    int n;
    int l, c;
    int op;

    scanf("%d %d", &N, &M);
    scanf("%d", &n);

    int **m = (int **)calloc(N, sizeof(int *));
    for (l = 0; l < N; l++) {
        m[l] = (int *)calloc(M, sizeof(int));
    }

    for (l = 0; l < N; l++) {
        for (c = 0; c < M; c++) {
            scanf("%d", &m[l][c]);
        }
    }

    int min_l, size_l, min_c, size_c;

    op = n % 4;
    if (op == 1) {
        for (l = 0; l < M; l++) {
            for (c = N - 1; c >= 0; c--) {
                printf("%d ", m[c][l]);
            }
            printf("\n");
        }
    }
    if (op == 2) {
        for (l = N - 1; l >= 0; l--) {
            for (c = M - 1; c >= 0; c--) {
                printf("%d ", m[l][c]);
            }
            printf("\n");
        }
    }
    if (op == 3) {
        for (l = M - 1; l >= 0; l--) {
            for (c = 0; c < N; c++) {
                printf("%d ", m[c][l]);
            }
            printf("\n");
        }
    }
    if (op == 0) {
        for (l = 0; l < N; l++) {
            for (c = 0; c < M; c++) {
                printf("%d ", m[l][c]);
            }
            printf("\n");
        }
    }

    for (l = 0; l < N; l++) {
        free(m[l]);
    }
    free(m);

    return 0;
}