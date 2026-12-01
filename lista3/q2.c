#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[101];
    double price;
} Product;

int main(void) {
    int N, M, P;

    scanf("%d", &N);

    int n, i, j;
    for (n = 0; n < N; n++) {
        scanf("%d", &M);

        Product *products = calloc(M, sizeof(Product));
        for (i = 0; i < M; i++) {
            scanf("%s %lf", products[i].name, &products[i].price);
        }

        scanf("%d", &P);

        double total = 0;
        char item[101];
        int qty;

        for (i = 0; i < P; i++) {
            scanf("%s %d", item, &qty);

            for (j = 0; j < M; j++) {
                if (strcmp(item, products[j].name) == 0) {
                    total += products[j].price * qty;
                    break;
                }
            }
        }

        printf("R$ %.2f\n", total);

        free(products);
    }

    return 0;
}
