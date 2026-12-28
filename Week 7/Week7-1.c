#include <stdio.h>
long fact(int x) {
    int i;
    long f = 1;
    for(i = 1; i <= x; i++) {
        f = f * i;
    }
    return f;
}
int main() {
    int n, r;
    long res;
    printf("Enter n and r: ");
    scanf("%d%d", &n, &r);
    res = fact(n) / (fact(r) * fact(n - r));
    printf("nCr = %ld", res);
    return 0;
}

