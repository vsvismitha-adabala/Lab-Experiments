#include <stdio.h>
#include <stdlib.h>

int main() {
    int *p, n1, n2, i;

    printf("Enter initial size: ");
    scanf("%d", &n1);

    p = (int *)malloc(n1 * sizeof(int));
    printf("Enter %d elements: ", n1);
    for(i = 0; i < n1; i++) {
        scanf("%d", &p[i]);
    }

    printf("Enter new size: ");
    scanf("%d", &n2);

    p = (int *)realloc(p, n2 * sizeof(int));
    if(n2 > n1) {
        printf("Enter %d more elements: ", n2 - n1);
        for(i = n1; i < n2; i++) {
            scanf("%d", &p[i]);
        }
    }

    printf("Elements after realloc: ");
    for(i = 0; i < n2; i++) {
        printf("%d ", p[i]);
    }

    free(p);
    return 0;
}
