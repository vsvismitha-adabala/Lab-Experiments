#include <stdio.h>
int lcm(int a, int b) {
    static int m = 0;
    m = m + b;
    if(m % a == 0 && m % b == 0)
        return m;
    return lcm(a, b);
}
int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    if(a > b)
        printf("LCM = %d", lcm(b, a));
    else
        printf("LCM = %d", lcm(a, b));
    return 0;
}

