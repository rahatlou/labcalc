#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#define A 0.
#define B M_PI
#define FMAX 1.2
#define VERO (2. + M_PI / 10.)
#define NRIP 200

// prototipi
double uniforme(double a, double b);
double f(double x);
double p(double x);
double generaSin(void);
double hitmiss(int n);
double media(int n);
double pesato(int n);

int main() {
    FILE *fp;
    double eh, em, ep, somma_h, somma_m, somma_p;
    int n, k;
    srand48(time(NULL));
    fp = fopen("errore.txt", "w");
    if (fp == NULL) {
        printf("errore: impossibile aprire errore.txt\n");
        exit(-1);
    }
    for (n = 100; n <= 100000; n *= 10) {
        somma_h = 0.;
        somma_m = 0.;
        somma_p = 0.;
        for (k = 0; k < NRIP; k++) {
            eh = hitmiss(n) - VERO;
            em = media(n) - VERO;
            ep = pesato(n) - VERO;
            somma_h += eh * eh;
            somma_m += em * em;
            somma_p += ep * ep;
        }
        eh = sqrt(somma_h / NRIP);
        em = sqrt(somma_m / NRIP);
        ep = sqrt(somma_p / NRIP);
        printf("N = %-7d hit&miss %.4f  media %.4f  pesato %.4f\n", n, eh, em, ep);
        fprintf(fp, "%d %.6f %.6f %.6f\n", n, eh, em, ep);
    }
    fclose(fp);
    return 0;
}

// implementazioni
double uniforme(double a, double b) {
    return a + (b - a) * drand48();
}

double f(double x) {
    return sin(x) * (1. + x / 10.);
}

double p(double x) {
    return sin(x) / 2.;
}

double generaSin(void) {
    double x, y;
    do {
        x = uniforme(A, B);
        y = uniforme(0., 1.);
    } while (y > sin(x));
    return x;
}

double hitmiss(int n) {
    double x, y;
    int i, sotto = 0;
    for (i = 0; i < n; i++) {
        x = uniforme(A, B);
        y = uniforme(0., FMAX);
        if (y < f(x)) {
            sotto++;
        }
    }
    return (B - A) * FMAX * sotto / n;
}

double media(int n) {
    double somma = 0.;
    int i;
    for (i = 0; i < n; i++) {
        somma += f(uniforme(A, B));
    }
    return (B - A) * somma / n;
}

double pesato(int n) {
    double x, somma = 0.;
    int i;
    for (i = 0; i < n; i++) {
        x = generaSin();
        somma += f(x) / p(x);
    }
    return somma / n;
}
