#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#define A 0.
#define B M_PI
#define VERO (2. + M_PI / 10.)

// prototipi
double uniforme(double a, double b);
double f(double x);
double p(double x);
double generaSin(void);

int main() {
    double x, somma, integrale, errore;
    int n, i;
    srand48(time(NULL));
    for (n = 100; n <= 1000000; n *= 10) {
        somma = 0.;
        for (i = 0; i < n; i++) {
            x = generaSin();
            somma += f(x) / p(x);
        }
        integrale = somma / n;
        errore = fabs(integrale - VERO);
        printf("N = %-8d integrale %.5f  errore %.5f\n", n, integrale, errore);
    }
    return 0;
}

// implementazioni
double uniforme(double a, double b) {
    return a + (b - a) * drand48();
}

double f(double x) {
    return sin(x) * (1. + x / 10.);
}

// densita normalizzata: l'area di sin(x) su [0, pi] vale 2
double p(double x) {
    return sin(x) / 2.;
}

// x in [0, pi] con densita p(x): hit&miss con fmax = 1, come nella lezione precedente
double generaSin(void) {
    double x, y;
    do {
        x = uniforme(A, B);
        y = uniforme(0., 1.);
    } while (y > sin(x));
    return x;
}
