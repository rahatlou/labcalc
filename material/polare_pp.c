#include <stdio.h>
#include <math.h>

// prototipi
void polare(double x, double y, double *r, double *theta);

int main() {
    double r, theta;
    polare(2.4, 1.8, &r, &theta);
    printf("r = %.3f  theta = %.4f rad\n", r, theta);
    polare(-6.0, -2.5, &r, &theta);
    printf("r = %.3f  theta = %.4f rad\n", r, theta);
    return 0;
}

// implementazioni
// da (x, y) a modulo r e angolo theta (radianti)
void polare(double x, double y, double *r, double *theta) {
    *r = sqrt(x * x + y * y);
    *theta = atan2(y, x);                  // prima y, poi x
}
