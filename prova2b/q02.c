#include <stdio.h>
#include <stdlib.h>

int *acima_da_media(int *vetor, int n, double media, int *quantidade) {
    int q = 0;
    int *r = NULL;

    int c;
    for (c = 0; c < n; c++) {
        if (vetor[c] > media) {
            q++;
        }
    }

    if (q == 0) {
        *quantidade = 0;
        return NULL;
    }

    r = calloc(q, sizeof(int));

    int i = 0, j = 0;
    while (i < n) {
        if (vetor[i] > media) {
            r[j] = vetor[i];
            j++;
        }
        i++;
    }

    *quantidade = q;
    return r;
}

int main(void) {
    int N;
    int *v = NULL;
    int *vr = NULL;
    double media;
    int quantidade;

    scanf("%d", &N);

    v = calloc(N, sizeof(int));

    int c;
    for (c = 0; c < N; c++) {
        scanf("%d", &v[c]);
    }

    media = 0;
    for (c = 0; c < N; c++) {
        media += v[c];
    }
    media = (double)media / N;

    vr = acima_da_media(v, N, media, &quantidade);

    printf("Media: %.2lf\n", media);

    printf("Acima da media: ");
    if (quantidade > 0) {
        for (c = 0; c < quantidade; c++) {
            if (c > 0) printf(" ");
            printf("%d", vr[c]);
        }
    }
    printf("\n");

    free(v);
    free(vr);

    return 0;
}