#include <stdio.h>
#include <stdlib.h>

struct student {
    int roll;
    char name[50];
    int marks;
};

int main() {
    struct student *s;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    s = (struct student *)calloc(n, sizeof(struct student));
    if(s == NULL) {
        printf("Memory allocation failed");
        return 0;
    }

    for(i = 0; i < n; i++) {
        printf("Enter roll, name and marks of student %d: ", i + 1);
        scanf("%d %s %d", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\nFailed Students List (marks < 40):\n");
    for(i = 0; i < n; i++) {
        if(s[i].marks < 40) {
            printf("Roll: %d\tName: %s\tMarks: %d\n", s[i].roll, s[i].name, s[i].marks);
        }
    }

    free(s);
    return 0;
}
