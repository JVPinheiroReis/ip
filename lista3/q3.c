#include <stdio.h>
#include <string.h>

typedef struct {
    char country[30];
    char phrase[40];
} Translation;

int main(void) {
    Translation table[24] = {
        {"brasil", "Feliz Natal!"},
        {"alemanha", "Frohliche Weihnachten!"},
        {"austria", "Frohe Weihnacht!"},
        {"coreia", "Chuk Sung Tan!"},
        {"espanha", "Feliz Navidad!"},
        {"grecia", "Kala Christougena!"},
        {"estados-unidos", "Merry Christmas!"},
        {"inglaterra", "Merry Christmas!"},
        {"australia", "Merry Christmas!"},
        {"portugal", "Feliz Natal!"},
        {"suecia", "God Jul!"},
        {"turquia", "Mutlu Noeller"},
        {"argentina", "Feliz Navidad!"},
        {"chile", "Feliz Navidad!"},
        {"mexico", "Feliz Navidad!"},
        {"antardida", "Merry Christmas!"},
        {"canada", "Merry Christmas!"},
        {"irlanda", "Nollaig Shona Dhuit!"},
        {"belgica", "Zalig Kerstfeest!"},
        {"italia", "Buon Natale!"},
        {"libia", "Buon Natale!"},
        {"siria", "Milad Mubarak!"},
        {"marrocos", "Milad Mubarak!"},
        {"japao", "Merii Kurisumasu!"}
    };

    char country[100];
    int i, found;

    while (scanf("%s", country) != EOF) {
        found = 0;

        for (i = 0; i < 24; i++) {
            if (strcmp(country, table[i].country) == 0) {
                printf("%s\n", table[i].phrase);
                found = 1;
                break;
            }
        }

        if (found == 0) {
            printf("-- NOT FOUND --\n");
        }
    }

    return 0;
}
