#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#define N 100000

// prototipi
double uniforme(double a, double b);
double generaSin(int *tentativi);
double generaExp(int *tentativi);

int main() {
    FILE *fp;
    double xs, xe;
    int i, ts = 0, te = 0;
    srand48(time(NULL));
    fp = fopen("generatore.txt", "w");
    if (fp == NULL) {
        printf("errore: impossibile aprire generatore.txt\n");
        exit(-1);
    }
    for (i = 0; i < N; i++) {
        xs = generaSin(&ts);
        xe = generaExp(&te);
        fprintf(fp, "%.6f %.6f\n", xs, xe);
    }
    fclose(fp);
    printf("sin(x):  %d tentativi, efficienza %.3f\n", ts, (double) N / ts);
    printf("exp(-x): %d tentativi, efficienza %.3f\n", te, (double) N / te);
    return 0;
}

// implementazioni
double uniforme(double a, double b) {
    return a + (b - a) * drand48();
}

// x in [0, pi] con frequenza proporzionale a sin(x); fmax = 1
double generaSin(int *tentativi) {
    double x, y;
    do {
        x = uniforme(0., M_PI);
        y = uniforme(0., 1.);
        (*tentativi)++;
    } while (y > sin(x));
    return x;
}

// x in [0, pi] con frequenza proporzionale a exp(-x); fmax = 1
double generaExp(int *tentativi) {
    double x, y;
    do {
        x = uniforme(0., M_PI);
        y = uniforme(0., 1.);
        (*tentativi)++;
    } while (y > exp(-x));
    return x;
}
