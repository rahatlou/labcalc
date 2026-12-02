#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#define R 2.0
#define NP 400

// prototipi
double uniforme(double a, double b);
void cerchio(double raggio, double *x, double *y);

int main() {
    double disco[NP][2];
    double somma = 0., r, attesa = 2. * R / 3.;
    int i;
    FILE *fp;

    srand48(time(NULL));
    for (i = 0; i < NP; i++) {
        cerchio(R, disco[i], disco[i] + 1);
        r = sqrt(disco[i][0] * disco[i][0] + disco[i][1] * disco[i][1]);
        somma = somma + r;
    }
    for (i = 0; i < 3; i++) {
        printf("disco[%d] = (%.3f, %.3f)\n", i, disco[i][0], disco[i][1]);
    }
    printf("distanza media: %.3f (attesa %.3f)\n", somma / NP, attesa);

    fp = fopen("disco.txt", "w");
    if (fp == NULL) {
        printf("errore: impossibile aprire disco.txt\n");
        exit(-1);
    }
    for (i = 0; i < NP; i++) {
        fprintf(fp, "%.6f %.6f\n", disco[i][0], disco[i][1]);
    }
    fclose(fp);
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
