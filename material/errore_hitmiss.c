#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#define N 100000
#define A (M_PI / 6.)
#define B (5. * M_PI / 7.)
#define FMIN 0.5             // sin(A): il minimo di sin(x) su [A, B]
#define FMAX 1.

// prototipi
double uniforme(double a, double b);

int main() {
    FILE *fp;
    double x, y, attesa;
    int i, sotto1 = 0, sotto2 = 0;
    srand48(time(NULL));
    fp = fopen("errore_hitmiss.txt", "w");
    if (fp == NULL) {
        printf("errore: impossibile aprire errore_hitmiss.txt\n");
        exit(-1);
    }
    for (i = 0; i < N; i++) {
        do {                         // sbagliato: y tra fmin e fmax
            x = uniforme(A, B);
            y = uniforme(FMIN, FMAX);
        } while (y > sin(x));
        fprintf(fp, "%.6f ", x);
        if (x < M_PI / 3.) {
            sotto1++;
        }
        do {                         // giusto: y tra 0 e fmax
            x = uniforme(A, B);
            y = uniforme(0., FMAX);
        } while (y > sin(x));
        fprintf(fp, "%.6f\n", x);
        if (x < M_PI / 3.) {
            sotto2++;
        }
    }
    fclose(fp);
    attesa = (cos(A) - cos(M_PI / 3.)) / (cos(A) - cos(B));
    printf("frazione con x < pi/3:\n");
    printf("  y tra fmin e fmax: %.3f\n", (double) sotto1 / N);
    printf("  y tra 0 e fmax:    %.3f\n", (double) sotto2 / N);
    printf("  attesa da sin(x):  %.3f\n", attesa);
    return 0;
}

// implementazioni
double uniforme(double a, double b) {
    return a + (b - a) * drand48();
}
