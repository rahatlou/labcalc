// Esercitazione 8: il tris con due giocatori che muovono a caso (versione con do-while e contatore delle mosse).
// Funzioni: leggiInt (input valido), tre (tre caratteri uguali?), partita (una partita completa).
// Parte 1: una partita stampata, poi N partite: quante vince X, quante O, quanti pareggi (esiti.txt).
// Parte 2: le stesse N partite, ma con X che comincia sempre dal centro: confronto in confronto.txt.
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NMIN 1000      // minimo numero di partite
#define NMAX 100000    // massimo numero di partite

// prototipi delle funzioni (le definizioni sono dopo il main)
int leggiInt(int min, int max);
int tre(char a, char b, char c);
int partita(int stampa, int centro);

int main() {
    int n, i, k;
    int esiti[3];                 // partite vinte da X, vinte da O, pareggi
    int esiti2[3];                // come esiti, ma con X che comincia dal centro
    FILE *fp;

    n = leggiInt(NMIN, NMAX);

    srand48(time(NULL));          // una sola volta, dopo l'input

    // ---------------- Parte 1: una partita e poi n partite ----------------
    k = partita(1, 0);            // stampa = 1: la griglia finale
    if (k == 0) {
        printf("Vince X\n");
    } else if (k == 1) {
        printf("Vince O\n");
    } else {
        printf("Pareggio\n");
    }

    for (k = 0; k < 3; k++) {
        esiti[k] = 0;
    }
    for (i = 0; i < n; i++) {
        esiti[partita(0, 0)]++;
    }

    printf("Su %d partite: X vince %d (%.3f), O vince %d (%.3f), pareggi %d (%.3f)\n", n,
           esiti[0], (double) esiti[0] / n, esiti[1], (double) esiti[1] / n,
           esiti[2], (double) esiti[2] / n);

    fp = fopen("esiti.txt", "w");
    for (k = 0; k < 3; k++) {
        fprintf(fp, "%d %d\n", k, esiti[k]);
    }
    fclose(fp);

    // ---------------- Parte 2: X comincia sempre dal centro ----------------
    for (k = 0; k < 3; k++) {
        esiti2[k] = 0;
    }
    for (i = 0; i < n; i++) {
        esiti2[partita(0, 1)]++;
    }

    printf("X dal centro: X vince %.3f, O vince %.3f, pareggi %.3f\n",
           (double) esiti2[0] / n, (double) esiti2[1] / n, (double) esiti2[2] / n);

    fp = fopen("confronto.txt", "w");
    for (k = 0; k < 3; k++) {
        fprintf(fp, "%d %f %f\n", k, (double) esiti[k] / n, (double) esiti2[k] / n);
    }
    fclose(fp);
    return 0;
}

// legge un intero e ripete la domanda finche non sta tra min e max
int leggiInt(int min, int max) {
    int v;
    do {
        printf("Numero di partite tra %d e %d: ", min, max);
        scanf("%d", &v);
    } while (v < min || v > max);
    return v;
}

// 1 se i tre caratteri sono uguali e diversi da '.', altrimenti 0
int tre(char a, char b, char c) {
    if (a != '.' && a == b && b == c) {
        return 1;
    }
    return 0;
}

// gioca una partita completa con mosse casuali: X muove per primo, poi O, e cosi via.
// Se centro vale 1 la prima mossa di X e nel centro. Se stampa vale 1 scrive la griglia finale.
// Restituisce 0 se vince X, 1 se vince O, 2 se pareggiano.
int partita(int stampa, int centro) {
    char g[3][3];
    int i, j, m, esito;

    for (i = 0; i < 3; i++) {         // tutte le caselle libere
        for (j = 0; j < 3; j++) {
            g[i][j] = '.';
        }
    }

    esito = 2;                        // pareggio, se nessuno fa tris
    m = 0;                            // contatore delle mosse fatte
    do {
        if (m == 0 && centro == 1) {
            i = 1;
            j = 1;
        } else {
            do {                      // una casella libera a caso
                i = lrand48() % 3;
                j = lrand48() % 3;
            } while (g[i][j] != '.');
        }
        if (m % 2 == 0) {             // X nelle mosse pari, O nelle dispari
            g[i][j] = 'X';
        } else {
            g[i][j] = 'O';
        }

        // controllo delle 8 linee: 3 righe, 3 colonne, 2 diagonali
        for (i = 0; i < 3; i++) {
            if (tre(g[i][0], g[i][1], g[i][2]) || tre(g[0][i], g[1][i], g[2][i])) {
                if (m % 2 == 0) {     // tris: vince chi ha mosso adesso
                    esito = 0;
                } else {
                    esito = 1;
                }
            }
        }
        if (tre(g[0][0], g[1][1], g[2][2]) || tre(g[0][2], g[1][1], g[2][0])) {
            if (m % 2 == 0) {
                esito = 0;
            } else {
                esito = 1;
            }
        }
        m++;                          // prossima mossa
    } while (m < 9 && esito == 2);    // si continua finche ci sono caselle e nessuno ha vinto

    if (stampa) {
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 3; j++) {
                printf("%c ", g[i][j]);
            }
            printf("\n");
        }
    }
    return esito;
}
