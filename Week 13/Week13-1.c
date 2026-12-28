#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, *p, sum = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));
    if(p == NULL) {
        printf("Memory allocation failed");
        return 0;
    }

    printf("Enter %d elements: ", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &p[i]);
        sum = sum + p[i];
    }

    printf("Sum of array elements = %d", sum);
    free(p);
    return 0;
}
