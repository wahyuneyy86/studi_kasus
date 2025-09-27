#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a, b, n, total;
    scanf("%d", &a);
    scanf("%d", &b);
    n = b - a + 1;
    total = n * (a + b) / 2;
    
    printf("%d\n", total);
    return 0;
}