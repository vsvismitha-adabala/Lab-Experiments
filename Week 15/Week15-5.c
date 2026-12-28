#include <stdio.h>

int main() {
    FILE *fp;
    char ch;
    int chars = 0, words = 0, lines = 0;

    fp = fopen("data.txt", "r");
    if(fp == NULL) {
        printf("File not found");
        return 0;
    }

    while((ch = fgetc(fp)) != EOF) {
        chars++;
        if(ch == '\n') {
            lines++;
        }
        if(ch == ' ' || ch == '\n' || ch == '\t') {
            words++;
        }
    }

    printf("Characters = %d\nWords = %d\nLines = %d", chars, words, lines);
    fclose(fp);
    return 0;
}
