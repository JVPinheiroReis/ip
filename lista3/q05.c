#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int code;
    float credit_value;
    char name[101];
} Course;

typedef struct {
    char name[501];
    int course_code;
    int credits;
} Student;

int main(void) {
    int n, m;

    scanf("%d%*c", &n);

    Course *courses = (Course *)malloc(n * sizeof(Course));

    int i, j;
    for (i = 0; i < n; i++) {
        scanf("%d%*c", &courses[i].code);
        scanf("%f%*c", &courses[i].credit_value);
        scanf("%[^\n]%*c", courses[i].name);
    }

    scanf("%d%*c", &m);

    Student *students = (Student *)malloc(m * sizeof(Student));

    for (i = 0; i < m; i++) {
        scanf("%[^\n]%*c", students[i].name);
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

    free(courses);
    free(students);

    return 0;
}
