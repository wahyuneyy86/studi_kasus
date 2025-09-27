#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    double J;
    double T;
    scanf("%lf %lf ", &J, &T);
    
    double V = J / T;
    printf("%.3f", V);
    return 0;
}