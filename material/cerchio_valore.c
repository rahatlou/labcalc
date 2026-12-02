#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define R 2.5

// prototipi
double uniforme(double a, double b);
void cerchioValore(double raggio, double x, double y);

int main() {
    double x = 0., y = 0.;
    srand48(time(NULL));
    cerchioValore(R, x, y);
    printf("main:   x = %6.3f  y = %6.3f\n", x, y);
    return 0;
}

// implementazioni
double uniforme(double a, double b) {
    return a + (b - a) * drand48();
}

// x e y sono COPIE dei valori che il main passa
void cerchioValore(double raggio, double x, double y) {
    double a, b;
    do {
        a = uniforme(-raggio, raggio);
        b = uniforme(-raggio, raggio);
    } while (a * a + b * b > raggio * raggio);
    x = a;
    y = b;
    printf("dentro: x = %6.3f  y = %6.3f\n", x, y);
}
