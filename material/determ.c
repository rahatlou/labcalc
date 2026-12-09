#include <stdio.h>
#include <math.h>
#define A 0.
#define B (M_PI / 2.)
#define VERO 1.

// prototipi
double f(double x);
double rettangoli(int n);
double puntomedio(int n);
double trapezio(int n);

int main() {
    double integrale;
    int n;
    // rettangoli: si usa f nell'estremo sinistro di ogni intervallo
    for (n = 10; n <= 100000; n *= 10) {
        integrale = rettangoli(n);
        printf("N = %-7d rettangoli   %.6f  errore %.1e\n", n, integrale, fabs(integrale - VERO));
    }
    // punto medio: si usa f al centro di ogni intervallo
    for (n = 10; n <= 100000; n *= 10) {
        integrale = puntomedio(n);
        printf("N = %-7d punto medio  %.6f  errore %.1e\n", n, integrale, fabs(integrale - VERO));
    }
    // trapezio: si usa la media di f ai due estremi di ogni intervallo
    for (n = 10; n <= 100000; n *= 10) {
        integrale = trapezio(n);
        printf("N = %-7d trapezio     %.6f  errore %.1e\n", n, integrale, fabs(integrale - VERO));
    }
    return 0;
}

// implementazioni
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
