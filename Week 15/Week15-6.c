#include <stdio.h>

int main() {
    FILE *fp;
    int n;
    long len;
    char ch;

    fp = fopen("data.txt", "r");
    if(fp == NULL) {
        printf("File not found");
        return 0;
    }

    printf("Enter n: ");
    scanf("%d", &n);

    fseek(fp, 0, SEEK_END);
    len = ftell(fp);

    if(n > len) {
        n = len;
    }

    fseek(fp, -n, SEEK_END);

    printf("Last %d characters:\n", n);
    while((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}
