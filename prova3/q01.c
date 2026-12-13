#include <stdio.h>

typedef struct {
    int x, y;
} Point;

typedef struct {
    Point p0;
    Point p1;
} Route;

int mod(int n) {
    if (n < 0) return -n;
    return n;
}

int distance(Route r) {
    int d = mod(r.p1.x - r.p0.x) + mod(r.p1.y - r.p0.y);
    return d;
}

int main(void) {
    Route r0, r1;

    scanf("%d %d %d %d", &r0.p0.x, &r0.p0.y, &r0.p1.x, &r0.p1.y);
    scanf("%d %d %d %d", &r1.p0.x, &r1.p0.y, &r1.p1.x, &r1.p1.y);

    if (r0.p1.x == r1.p0.x && r0.p1.y == r1.p0.y) {
        printf("Distancia total: %d\n", distance(r0) + distance(r1));
    }
    else {
        printf("Rotas desconectadas\n");
    }

    return 0;
}