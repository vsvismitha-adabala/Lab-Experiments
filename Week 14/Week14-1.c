#include <stdio.h>

struct student {
    int roll;
    char name[50];
    int m[5];
    int total;
    float avg;
};

int main() {
    struct student s[50];
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter roll and name of student %d: ", i + 1);
        scanf("%d %s", &s[i].roll, s[i].name);
        s[i].total = 0;
        printf("Enter marks of 5 subjects: ");
        for(j = 0; j < 5; j++) {
            scanf("%d", &s[i].m[j]);
            s[i].total = s[i].total + s[i].m[j];
        }
        s[i].avg = s[i].total / 5.0;
    }

    printf("\nRoll\tName\tTotal\tAverage\n");
    for(i = 0; i < n; i++) {
        printf("%d\t%s\t%d\t%.2f\n", s[i].roll, s[i].name, s[i].total, s[i].avg);
    }

    return 0;
}
