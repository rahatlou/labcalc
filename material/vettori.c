#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// prototipi: tipo e nome degli argomenti, poi il punto e virgola
double uniforme(double a, double b);
double media(double *v, int n);
void inizializza(double *v, int n, double val);
void riempi(double *v, int n, double a, double b);
void stampa(double *v, int n);

int main() {
    double misure[5] = {2.10, 1.96, 2.03, 2.05, 1.97};     // periodi di un pendolo in secondi
    double stime[6];                                         // stime di g in m/s^2

    srand48(time(NULL));
    printf("periodo medio: %.2f s\n", media(misure, 5));
    printf("media delle prime 3 misure: %.2f s\n", media(misure, 3));

    inizializza(stime, 6, 0.);
    printf("stime dopo inizializza:");
    stampa(stime, 6);
    riempi(stime, 6, 9.6, 10.);
    printf("stime dopo riempi:     ");
    stampa(stime, 6);
    printf("media delle stime: %.2f m/s^2\n", media(stime, 6));
    return 0;
}

// implementazioni: le stesse intestazioni dei prototipi, con il corpo
double uniforme(double a, double b) {
    return a + (b - a) * drand48();
}

double media(double *v, int n) {
    double somma = 0.;
    int i;
    for (i = 0; i < n; i++) {
        somma = somma + v[i];
    }
    return somma / n;
}

void inizializza(double *v, int n, double val) {
    int i;
    for (i = 0; i < n; i++) {
        v[i] = val;
    }
}

void riempi(double *v, int n, double a, double b) {
    int i;
    for (i = 0; i < n; i++) {
        v[i] = uniforme(a, b);
    }
}

void stampa(double *v, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf(" %.2f", v[i]);
    }
    printf("\n");
}
