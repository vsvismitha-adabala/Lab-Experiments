#include <stdio.h>

struct student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct student s1, s2;

    printf("Enter roll, name and marks: ");
    scanf("%d %s %f", &s1.roll, s1.name, &s1.marks);

    s2 = s1;

    printf("\nCopied Structure Details:\n");
    printf("Roll: %d\nName: %s\nMarks: %.2f", s2.roll, s2.name, s2.marks);

    return 0;
}
