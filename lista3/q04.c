#include <math.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    double u;
    double x;
    double y;
    double z;
    double norm;
} Vector;

void swap(Vector *v1, Vector *v2) {
    Vector tmp = *v1;
    *v1 = *v2;
    *v2 = tmp;
}

void bubble_sort(Vector *v, int n) {
    int i, c;
    do {
        c = 0;
        for (i = 0; i < n - 1; i++) {
            if (v[i].norm > v[i + 1].norm) {
                swap(&v[i], &v[i + 1]);
                c = 1;
            }
        }
    }
    while (c != 0);
}

int main(void) {
    int n;

    scanf("%d", &n);

    Vector *v = (Vector *)malloc(n * sizeof(Vector));

    int i;
    for (i = 0; i < n; i++) {
        scanf("%lf %lf %lf %lf", &v[i].u, &v[i].x, &v[i].y, &v[i].z);
        v[i].norm = sqrt(pow(v[i].u, 2) + pow(v[i].x, 2) +
                         pow(v[i].y, 2) + pow(v[i].z, 2));
    }

    bubble_sort(v, n);

    for (i = 0; i < n; i++) {
        printf("Vetor: (%.2lf, %.2lf, %.2lf, %.2lf) Norma: %.2lf\n",
               v[i].u,
               v[i].x,
               v[i].y,
               v[i].z,
               v[i].norm);
    }

    free(v);

    return 0;
}
