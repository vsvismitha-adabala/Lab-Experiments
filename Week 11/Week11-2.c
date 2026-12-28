#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    ptr = (int *)malloc(sizeof(int));
    *ptr = 25;

    printf("Value before free = %d\n", *ptr);
    printf("Address before free = %p\n", ptr);

    free(ptr); 

    printf("Address after free (dangling pointer) = %p\n", ptr);

    ptr = NULL; 
    printf("Address after setting to NULL = %p", ptr);

    return 0;
}
