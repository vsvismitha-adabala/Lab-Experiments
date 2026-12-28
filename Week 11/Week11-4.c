#include <stdio.h>

int main() {
    char str[200];
    char *p;
    int lower = 0, upper = 0, digits = 0, other = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    p = str;

    while(*p != '\0') {
        if(*p >= 'a' && *p <= 'z') {
            lower++;
        }
        else if(*p >= 'A' && *p <= 'Z') {
            upper++;
        }
        else if(*p >= '0' && *p <= '9') {
            digits++;
        }
        else {
            other++;
        }
        p++;
    }

    printf("Lowercase = %d\n", lower);
    printf("Uppercase = %d\n", upper);
    printf("Digits = %d\n", digits);
    printf("Other characters = %d", other);

    return 0;
}
