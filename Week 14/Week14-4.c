#include <stdio.h>

union data {
    int i;
    char c;
    float f;
};

int main() {
    union data d;

    printf("Enter an integer: ");
    scanf("%d", &d.i);
    printf("Integer = %d\n", d.i);

    printf("Enter a character: ");
    scanf(" %c", &d.c);
    printf("Character = %c\n", d.c);

    printf("Enter a float: ");
    scanf("%f", &d.f);
    printf("Float = %.2f\n", d.f);

    printf("\nAfter storing float, previous values are overwritten:\n");
    printf("i = %d, c = %c, f = %.2f", d.i, d.c, d.f);

    return 0;
}
