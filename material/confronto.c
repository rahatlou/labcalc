#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#define A 0.
#define B (M_PI / 2.)
#define VERO 1.
#define NRIP 200

// prototipi
double uniforme(double a, double b);
double f(double x);
double rettangoli(int n);
double puntomedio(int n);
double trapezio(int n);
double media(int n);

int main() {
    FILE *fp;
    double er, em, et, emc, somma;
    int n, k;
    srand48(time(NULL));
    fp = fopen("confronto.txt", "w");
    if (fp == NULL) {
        printf("errore: impossibile aprire confronto.txt\n");
        exit(-1);
    }
    printf("N           rett.     medio     trap.     MC\n");
    for (n = 10; n <= 100000; n *= 2) {
        // i tre metodi con i punti equidistanti non cambiano da una prova all'altra
        er = fabs(rettangoli(n) - VERO);
        em = fabs(puntomedio(n) - VERO);
        et = fabs(trapezio(n) - VERO);
        // Monte Carlo: errore tipico su NRIP ripetizioni
        somma = 0.;
        for (k = 0; k < NRIP; k++) {
            emc = media(n) - VERO;
            somma += emc * emc;
        }
        emc = sqrt(somma / NRIP);
        printf("%-11d %.1e   %.1e   %.1e   %.1e\n", n, er, em, et, emc);
        fprintf(fp, "%d %.6e %.6e %.6e %.6e\n", n, er, em, et, emc);
    }
    fclose(fp);
    return 0;
}

// implementazioni
double uniforme(double a, double b) {
    return a + (b - a) * drand48();
}

double f(double x) {
    return sin(x);
}

double rettangoli(int n) {
    double dx = (B - A) / n, somma = 0.;
    int i;
    for (i = 0; i < n; i++) {
        somma += f(A + i * dx);
    }
    return somma * dx;
}

double puntomedio(int n) {
    double dx = (B - A) / n, somma = 0.;
    int i;
    for (i = 0; i < n; i++) {
        somma += f(A + (i + 0.5) * dx);
    }
    return somma * dx;
}

double trapezio(int n) {
    double dx = (B - A) / n, somma = 0., x1, x2;
    int i;
    for (i = 0; i < n; i++) {
        x1 = A + i * dx;
        x2 = x1 + dx;
        somma += 0.5 * (f(x1) + f(x2));
    }
    return somma * dx;
}

double media(int n) {
    double somma = 0.;
    int i;
    for (i = 0; i < n; i++) {
        somma += f(uniforme(A, B));
    }
    return (B - A) * somma / n;
}
