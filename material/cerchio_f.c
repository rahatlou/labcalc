#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define R 2.5
#define NP 500

// prototipi
double uniforme(double a, double b);
void cerchio(double raggio, double *x, double *y);

int main() {
    FILE *fp;
    double x, y;
    int k;
    srand48(time(NULL));
    fp = fopen("punti.txt", "w");
    if (fp == NULL) {
        printf("errore: impossibile aprire punti.txt\n");
        exit(-1);
    }
    for (k = 0; k < NP; k++) {
        cerchio(R, &x, &y);
        fprintf(fp, "%.6f %.6f\n", x, y);
        if (k < 3) {
            printf("punto %d: x = %6.3f  y = %6.3f\n", k, x, y);
        }
    }
    fclose(fp);
    printf("scritti %d punti in punti.txt\n", NP);
    return 0;
}

// implementazioni
double uniforme(double a, double b) {
    return a + (b - a) * drand48();
}

void cerchio(double raggio, double *x, double *y) {
    double a, b;
    do {
        a = uniforme(-raggio, raggio);
        b = uniforme(-raggio, raggio);
    } while (a * a + b * b > raggio * raggio);
    *x = a;
    *y = b;
}
