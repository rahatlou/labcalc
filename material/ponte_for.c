// Esercitazione 9: il ponte di vetro (soluzione scritta come la scriverebbe uno studente).
// Variante per i tutor: giocaPartita con il ciclo for (ponte.c usa il while).
// Funzioni: leggiInt (input valido), crea (riempie il ponte), visualizza (lo stampa), giocaPartita (un concorrente).
// Una partita stampata, poi N partite sullo stesso ponte: quanti salti riescono? (salti.txt)
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MODULI 18      // moduli del ponte
#define NMIN 1         // minimo numero di partite
#define NMAX 100000    // massimo numero di partite

// prototipi delle funzioni (le definizioni sono dopo il main)
int leggiInt(int min, int max);
void crea(int *ponte, int n);
void visualizza(int *ponte, int n);
int giocaPartita(int *ponte, int n);

int main() {
    int ponte[MODULI];            // per ogni modulo: 0 = lastra sicura a sinistra, 1 = a destra
    int conteggio[MODULI + 1];    // conteggio[k] = partite finite dopo k salti riusciti
    int n, i, k;
    FILE *fp;

    n = leggiInt(NMIN, NMAX);

    srand48(time(NULL));          // una sola volta, dopo l'input

    // una partita e poi n partite
    crea(ponte, MODULI);
    visualizza(ponte, MODULI);
    k = giocaPartita(ponte, MODULI);
    printf("Una partita: salti riusciti %d su %d moduli\n", k, MODULI);

    for (k = 0; k <= MODULI; k++) {
        conteggio[k] = 0;
    }
    for (i = 0; i < n; i++) {
        k = giocaPartita(ponte, MODULI);
        conteggio[k]++;
    }

    printf("Su %d partite: 0 salti %.3f, 1 salto %.3f, 2 salti %.3f\n", n,
           (double) conteggio[0] / n, (double) conteggio[1] / n, (double) conteggio[2] / n);

    fp = fopen("salti.txt", "w");
    for (k = 0; k <= MODULI; k++) {
        fprintf(fp, "%d %f\n", k, (double) conteggio[k] / n);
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

// scrive in ognuno dei primi n elementi 0 o 1 con uguale probabilita: 0 = lastra sicura a sinistra, 1 = a destra
void crea(int *ponte, int n) {
    int i;
    for (i = 0; i < n; i++) {
        if (drand48() < 0.5) {
            ponte[i] = 0;
        } else {
            ponte[i] = 1;
        }
    }
}

// stampa il ponte, una riga per modulo dal primo all'ultimo: '+' la lastra sicura, '-' quella fragile
void visualizza(int *ponte, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%2d: ", i + 1);
        if (ponte[i] == 0) {
            printf("+ -\n");
        } else {
            printf("- +\n");
        }
    }
}

// un concorrente sceglie a caso la lastra di ogni modulo, finche non cade o arriva in fondo.
// Restituisce il numero di salti riusciti (n se attraversa tutto il ponte).
// Variante con il ciclo for: m conta i salti riusciti ed e il modulo in cui salta adesso
int giocaPartita(int *ponte, int n) {
    int m;
    int scelta;
    for (m = 0; m < n; m++) {
        if (drand48() < 0.5) {
            scelta = 0;
        } else {
            scelta = 1;
        }
        if (scelta != ponte[m]) {      // lastra fragile: cade
            return m;
        }
    }
    return n;
}
