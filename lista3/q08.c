#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int code;
    float credit_value;
    char *name;
} Course;

typedef struct {
    char *name;
    int course_code;
    int credits;
} Student;

int main(void) {
    int n, m;
    char buffer[1001];

    scanf("%d%*c", &n);

    Course *courses = (Course *)malloc(n * sizeof(Course));

    int i, j;
    for (i = 0; i < n; i++) {
        scanf("%d%*c", &courses[i].code);
        scanf("%f%*c", &courses[i].credit_value);
        scanf("%[^\n]%*c", buffer);

        courses[i].name = (char *)malloc((strlen(buffer) + 1) * sizeof(char));
        strcpy(courses[i].name, buffer);
    }

    scanf("%d%*c", &m);

    Student *students = (Student *)malloc(m * sizeof(Student));

    for (i = 0; i < m; i++) {
        scanf("%[^\n]%*c", buffer);

        students[i].name = (char *)malloc((strlen(buffer) + 1) * sizeof(char));
        strcpy(students[i].name, buffer);

        scanf("%d%*c", &students[i].course_code);
        scanf("%d%*c", &students[i].credits);
    }

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            if (students[i].course_code == courses[j].code) {
                printf("Aluno(a): %s Curso: %s Num. Creditos: %d Valor Credito: %.2f Mensalidade: %.2f\n",
                       students[i].name,
                       courses[j].name,
                       students[i].credits,
                       courses[j].credit_value,
                       students[i].credits * courses[j].credit_value);
                break;
            }
        }
    }

    for (i = 0; i < n; i++) {
        free(courses[i].name);
    }
    free(courses);

    for (i = 0; i < m; i++) {
        free(students[i].name);
    }
    free(students);

    return 0;
}
