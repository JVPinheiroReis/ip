#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int code;
    int best_time;
    int record_ups;
} Runner;

int main(void) {
    int i, j;
    int N, M;

    scanf("%d", &N);

    Runner *r = (Runner *)calloc(N, sizeof(Runner));
    for (i = 0; i < N; i++) {
        scanf("%d %d", &r[i].code, &r[i].best_time);
    }

    scanf("%d", &M);

    int cd, tm;
    for (i = 0; i < M; i++) {
        scanf("%d %d", &cd, &tm);

        for (j = 0; j < N; j++) {
            if (r[j].code == cd && r[j].best_time > tm) {
                r[j].best_time = tm;
                r[j].record_ups++;
            }
        }
    }

    for (i = 0; i < N; i++) {
        printf("%d %d %d\n", r[i].code, r[i].best_time, r[i].record_ups);
    }

    free(r);
    return 0;
}