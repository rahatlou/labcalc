#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#define A 0.
#define B M_PI
#define FMAX 1.
#define VERO 2.

// prototipi
double uniforme(double a, double b);
double f(double x);

int main() {
    double x, y, somma, integrale, errore;
    int n, i, sotto;
    srand48(time(NULL));
    // hit&miss: si contano i punti sotto la curva
    for (n = 100; n <= 1000000; n *= 10) {
        sotto = 0;
        for (i = 0; i < n; i++) {
            x = uniforme(A, B);
            y = uniforme(0., FMAX);
            if (y < f(x)) {
                sotto++;
            }
        }
        integrale = (B - A) * FMAX * sotto / n;
        errore = fabs(integrale - VERO);
        printf("N = %-8d hit&miss %.5f  errore %.5f\n", n, integrale, errore);
    }
    // metodo della media: x uniforme, si somma f(x)
    for (n = 100; n <= 1000000; n *= 10) {
        somma = 0.;
        for (i = 0; i < n; i++) {
            x = uniforme(A, B);
            somma += f(x);
        }
        integrale = (B - A) * somma / n;
        errore = fabs(integrale - VERO);
        printf("N = %-8d media    %.5f  errore %.5f\n", n, integrale, errore);
    }
    return 0;
}

// implementazioni
double uniforme(double a, double b) {
    return a + (b - a) * drand48();
}

double f(double x) {
    return sin(x);
}
