// Esercitazione 10: gioco dell'oca su un tabellone lineare (soluzione scritta come la scriverebbe uno studente).
// Funzioni: dado (lancio del dado) e controllo (effetto della casella raggiunta).
// A ogni turno si scrivono su posizione.txt il turno e le posizioni dei giocatori.
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ULTIMACELLA 50     // ultima casella del tabellone (numerate da 0 a 50)
#define MAXGIOCATORI 6     // massimo numero di giocatori

// prototipi delle funzioni (le definizioni sono dopo il main)
int dado();
int controllo(int pos, int *fermo, int *penalty);

int main() {
    int posizione[MAXGIOCATORI];    // casella di ogni giocatore (0 = partenza)
    int fermo[MAXGIOCATORI];        // 1 se il giocatore salta il prossimo turno
    int penalty[MAXGIOCATORI];      // penalita subite da ogni giocatore
    int N, i, turno, vincitore, peggiore;
    FILE *fp;

    // numero di giocatori, tra 2 e MAXGIOCATORI
    do {
        printf("Numero di giocatori (2-%d): ", MAXGIOCATORI);
        scanf("%d", &N);
    } while (N < 2 || N > MAXGIOCATORI);

    srand48(time(NULL));            // una sola volta, dopo l'input

    for (i = 0; i < N; i++) {
        posizione[i] = 0;
        fermo[i] = 0;
        penalty[i] = 0;
    }

    fp = fopen("posizione.txt", "w");

    turno = 0;
    vincitore = -1;                 // -1 finche nessuno ha vinto
    while (vincitore < 0) {
        turno++;
        for (i = 0; i < N; i++) {
            if (fermo[i] == 1) {
                fermo[i] = 0;       // salta questo turno, poi puo giocare
            } else {
                posizione[i] = posizione[i] + dado();
                posizione[i] = posizione[i] + controllo(posizione[i], &fermo[i], &penalty[i]);
            }
            // il primo che arriva in fondo vince; il turno viene completato
            if (posizione[i] >= ULTIMACELLA && vincitore < 0) {
                vincitore = i;
            }
        }
        // una riga per turno: il turno e le posizioni dei giocatori
        fprintf(fp, "%d", turno);
        for (i = 0; i < N; i++) {
            fprintf(fp, " %d", posizione[i]);
        }
        fprintf(fp, "\n");
    }
    fclose(fp);

    printf("Vincitore: giocatore %d dopo %d turni\n", vincitore + 1, turno);

    // giocatore con il maggior numero di penalita (il primo, se ce ne sono piu di uno)
    peggiore = 0;
    for (i = 1; i < N; i++) {
        if (penalty[i] > penalty[peggiore]) {
            peggiore = i;
        }
    }
    printf("Giocatore %d con %d penalita\n", peggiore + 1, penalty[peggiore]);
    return 0;
}

// lancia un dado a 6 facce: restituisce un intero da 1 a 6
int dado() {
    return (int) (drand48() * 6) + 1;
}

// effetto della casella pos: restituisce di quante caselle ci si sposta (0 se la casella e normale).
// Buca e scivolo sono penalita: incrementano *penalty; la buca mette anche *fermo a 1
int controllo(int pos, int *fermo, int *penalty) {
    if (pos == 12 || pos == 25 || pos == 38) {       // buca: salta il prossimo turno
        *fermo = 1;
        (*penalty)++;
        return 0;
    }
    if (pos == 21 || pos == 33 || pos == 45) {       // scivolo: indietro di 6
        (*penalty)++;
        return -6;
    }
    if (pos % 8 == 0) {                              // trampolino: avanti di 3
        return 3;
    }
    return 0;
}
