#include <stdio.h>
#define NP 4     // numero di particelle (righe)
#define NC 2     // coordinate di ogni particella (colonne): x, y

// prototipi: righe e colonne sono argomenti e vengono prima della matrice
void stampa(int nr, int nc, double p[nr][nc]);
void baricentro(int nr, int nc, double p[nr][nc], double *xc, double *yc);

int main() {
    double p[NP][NC] = {{0.5, 1.0}, {3.0, 0.5}, {2.5, 4.0}, {5.0, 2.5}};     // posizioni in metri
    double xc, yc;

    stampa(NP, NC, p);
    baricentro(NP, NC, p, &xc, &yc);
    printf("baricentro: (%.2f, %.2f) m\n", xc, yc);
    return 0;
}

// implementazioni: le stesse intestazioni dei prototipi, con il corpo
// stampa gli nc numeri di ognuna delle nr righe: una riga per particella
void stampa(int nr, int nc, double p[nr][nc]) {
    int i, j;
    for (i = 0; i < nr; i++) {
        printf("%d:", i);
        for (j = 0; j < nc; j++) {
            printf(" %.1f", p[i][j]);
        }
        printf("\n");
    }
}

// baricentro di nr particelle di uguale massa (colonna 0 = x, colonna 1 = y): due risultati, due puntatori
void baricentro(int nr, int nc, double p[nr][nc], double *xc, double *yc) {
    double sx = 0., sy = 0.;
    int i;
    for (i = 0; i < nr; i++) {
        sx = sx + p[i][0];
        sy = sy + p[i][1];
    }
    *xc = sx / nr;
    *yc = sy / nr;
}
