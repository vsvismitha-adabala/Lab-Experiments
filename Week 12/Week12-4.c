#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100];
    int res;

    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    res = strcmp(s1, s2);

    if(res == 0)
        printf("Strings are equal");
    else
        printf("Strings are not equal");

    return 0;
}
