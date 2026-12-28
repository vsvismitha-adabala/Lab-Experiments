#include <stdio.h>
int main() {
    int a[50], n, i, min, max;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    min = max = a[0];
    for(i = 1; i < n; i++) {
        if(a[i] > max) max = a[i];
        if(a[i] < min) min = a[i];
    }
    printf("Max = %d\nMin = %d", max, min);
    return 0;
}

