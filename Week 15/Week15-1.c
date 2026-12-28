#include <stdio.h>

int main() {
    FILE *fp;
    char ch;

    fp = fopen("data.txt", "w");
    printf("Enter text (press Ctrl+Z then Enter to stop):\n");
    while((ch = getchar()) != EOF) {
        fputc(ch, fp);
    }
    fclose(fp);

    fp = fopen("data.txt", "r");
    printf("\nContents of file:\n");
    while((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    fclose(fp);

    return 0;
}
