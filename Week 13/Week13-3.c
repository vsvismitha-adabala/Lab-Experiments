#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int i, total = 0;

    if(argc < 3) {
        printf("Usage: %s <Name> <m1> <m2> ...", argv[0]);
        return 0;
    }

    printf("Student Name: %s\n", argv[1]);
    printf("Marks: ");
    for(i = 2; i < argc; i++) {
        printf("%s ", argv[i]);
        total = total + atoi(argv[i]);
    }
    printf("\nTotal Marks = %d", total);

    return 0;
}
