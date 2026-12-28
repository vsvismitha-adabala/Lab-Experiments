#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    char writeStr[100], readStr[100];

    printf("Enter text to write into binary file: ");
    scanf(" %[^\n]", writeStr);

    fp = fopen("test.bin", "wb");
    fwrite(writeStr, sizeof(char), strlen(writeStr) + 1, fp);
    fclose(fp);

    fp = fopen("test.bin", "rb");
    fread(readStr, sizeof(char), sizeof(readStr), fp);
    fclose(fp);

    printf("Read from binary file: %s", readStr);
    return 0;
}
