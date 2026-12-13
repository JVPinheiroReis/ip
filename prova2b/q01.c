#include <stdio.h>

int main(void) {
    int N, M;
    int max, min;

    scanf("%d %d", &N, &M);

    int m[N][M];

    int l, c;
    for (l = 0; l < N; l++) {
        for (c = 0; c < M; c++) {
            scanf("%d", &m[l][c]);
        }
    }

    int e, amp, max_amp, max_amp_i;
    for (l = 0; l < N; l++) {
        for (c = 0; c < M; c++) {
            e = m[l][c];

            if (c == 0) {
                min = e;
                max = e;
            }
            else {
                if (e < min) min = e;
                if (e > max) max = e;
            }
        }

        amp = max - min;

        if (l == 0) {
            max_amp = amp;
            max_amp_i = l;
        }
        else {
            if (amp > max_amp) {
                max_amp = amp;
                max_amp_i = l;
            }
        }
    }

    printf("Linha: %d\n", max_amp_i);
    printf("Amplitude: %d\n", max_amp);

    return 0;
}