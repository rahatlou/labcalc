## Laboratorio di Calcolo 2024/2025, Canale Pet-Z, Laurea Triennale in Fisica, Sapienza Università di Roma

## Libro di Testo
[Programmazione Scientifica](http://www.programmazionescientifica.org/) di Barone, Marinari, Organtini, Ricci-Tersenghi

## Esercitazioni

| Data | Argomento | Testo | Materiale |
|------|-------|----------|----------|
| 2024-10-10/11 | Nozioni base di Linux per le esercitazioni. | [pdf](material/esercitazione-01.pdf) |  |
| 2024-10-17/18 | Esercitazione con operatori matematici e input/output. | [pdf](material/esercitazione-02.pdf) |  |
| 2024-10-24/25 | Esercitazione con input/output e funzioni matematiche. | [pdf](material/esercitazione-03.pdf) | [gwave.c](material/gwave.c), [gwavebis.c](material/gwavebis.c) |
| 2024-11-07/08 | Moto del proiettile e grafica con Python. | [pdf](material/esercitazione-04.pdf) | [gittata-E04.c](material/gittata-E04.c), [bersaglio-E04.c](material/bersaglio-E04.c), [grafica-E04.py](material/grafica-E04.py) |
| 2024-11-14/15 | Esercitazione su metodi ricorsivi e cicli e grafica con Python. | [pdf](material/esercitazione-05.pdf) |  |
| 2024-11-21/22 | Stima di π con i numeri casuali. Grafici ed istogramma con Python. | [pdf](material/esercitazione-06.pdf) | [buffon.c](material/buffon.c), [istogramma.py](material/istogramma.py) |
| 2024-11-28/29 | Cammino aleatorio unidimensionale. | [pdf](material/esercitazione-07.pdf) | [walk.c](material/walk.c), [walk-part2.c](material/walk-part2.c), [frequenza.py](material/frequenza.py), [andamento.py](material/andamento.py), [bar.py](material/bar.py) |
| 2024-12-05/06 | Esercitazione con funzioni ed array. | [pdf](material/esercitazione-08.pdf) | [collision.c](material/collision.c), [collision.py](material/collision.py) |
| 2024-12-12/13 | Esercitazione su tutti gli argomenti del corso. | [pdf](material/esercitazione-09.pdf) | [masterchef.c](material/masterchef.c), [grani.py](material/grani.py) |
| 2024-12-19/20 | Esercitazione su tutti gli argomenti del corso. | [pdf](material/esercitazione-10.pdf) | [figurine.c](material/figurine.c) |
| 2025-01-09/10 | Esercitazione individuale valutata (a: area sotto una funzione con il metodo hit & miss, b: volume della clessidra con hit & miss) | [testo a](material/esercitazione-11-a.pdf), [testo b](material/esercitazione-11-b.pdf) | [soluzione a: C](material/2024-esercitazione-11-a-soluzione.c), [Python](material/2024-esercitazione-11-a-soluzione.py), [soluzione b: C](material/2024-esercitazione-11-b-soluzione.c), [Python](material/2024-esercitazione-11-b-soluzione.py) |

## Lezioni

| Data | Argomento | Lezione | Codice |
|------|-------|----------|----------|
| 2024-09-25 | Introduzione. Organizzazione del corso e delle esercitazioni. Informazioni pratiche. | [pdf](material/01-Introduzione.pdf) |  |
| 2024-09-27 | Sistemi di numerazione. Base binaria, decimale, ed esadecimale. | [lavagna](material/02-lezione.pdf) |  |
| 2024-10-02 | Rappresentazione di numeri interi negativi. Numeri razionali. | [lavagna](material/03-lezione.pdf) |  |
| 2024-10-04 | Singola e doppia precisione. Il problema di approssimazione in virgola mobile. Rappresentazione di caratteri e codice ASCII. Immagini digitali. | [lavagna](material/04-lezione.pdf) |  |
| 2024-10-09 | Calcolatori e linguaggio macchina. Indirizzi di memoria e istruzioni. Esempio di calcolatore semplice con 8 bit. Linguaggi di programmazione. Compilatori. | [lavagna](material/05-lezione.pdf) |  |
| 2024-10-11 | Elementi base del C. Compilazione e linking dei programmi. La funzione main. Variabili e tipi. | [lavagna](material/06-lezione.pdf) |  |
| 2024-10-16 | Operatori matematici. Operatori unari e binari. Operatori `&&`, `\|\|`, `>=`, `<=`. Priorità degli operatori matematici. `printf` e `scanf` per input/output. Importanza dei descrittori in `printf`. Uso della libreria matematica. Header file e librerie. Istruzioni `#include` del precompilatore. | [lavagna](material/07-lezione.pdf) |  |
| 2024-10-18 | Uso di `#define`. Descrittori. Diagramma di flusso. | [lavagna](material/08-lezione.pdf) |  |
| 2024-10-23 | Diagramma di flusso del programma. Decisioni: costrutto `if/else` e `if/else if/else`. Iterazioni: cicli `do/while`, `while`. Ciclo `for`. Variabili ausiliarie di appoggio e contatori. | [pdf](material/09-lezione.pdf) |  |
| 2024-10-25 | Ciclo `for`. Calcolo del fattoriale. Cicli ricorsivi: la serie di Fibonacci. Metodo di bisezione per trovare gli zeri di una funzione. | [lavagna](material/10-lezione.pdf) | [bisezione.c](material/bisezione.c) |
| 2024-10-30 | Metodo di bisezione per gli zeri di una funzione. Cicli iterativi. Revisione degli errori comuni nelle scorse esercitazioni. Introduzione a Python: output formattato di variabili e libreria matematica. Python 3 dalla riga di comando e uso di [colab](https://colab.research.google.com) nel browser. | [lavagna](material/11-lezione.pdf) |  |
| 2024-11-06 | Array statici in C: lunghezza e dimensione. Indice di un array. Operatore []. Array uni- e multi-dimensionali. Cicli annidati per operazioni su matrici e vettori. Inizializzazione delle variabili di appoggio nei cicli annidati. Calcolo matriciale e operazioni vettoriali usando array statici. Input e output formattato di elementi di array bidimensionali. | [lavagna](material/12-lezione.pdf) |  |
| 2024-11-08 | Generazione numeri pseudo-casuali interi e razionali in un intervallo [a,b]. Funzioni `srand48()` e `lrand48()`. Esempio di simulazione di un dado a N facce. Uso di array di contatori. | [lavagna](material/13-lezione.pdf) |  |
| 2024-11-13 | Applicazioni di array: conversione di numeri in binario. Algoritmo bubble sort per ordinamento di array di dati. Ricerca binaria di elementi in un array ordinato. | [lavagna](material/14-lezione.pdf) | [binary.c](material/binary.c), [bubble.c](material/bubble.c), [binsearch.c](material/binsearch.c) |
| 2024-11-15 | Il gioco delle freccette e la stima del π greco con i numeri casuali. I/O di stringhe e manipolazione con la funzione `sprintf()`. | [lavagna](material/15-lezione.pdf) | [pigreco.c](material/pigreco.c) |
| 2024-11-20 | Stringhe in C come array di char. I/O di stringhe. Manipolazione con la funzione `sprintf()`. Il gioco di tris. Puntatori. Legame tra puntatori e array. Accesso agli array 1D tramite puntatore. Input/output su file. | [lavagna](material/16-lezione.pdf) | [strings.c](material/strings.c), [pointer.c](material/pointer.c), [fileIO.c](material/fileIO.c) |
| 2024-11-22 | Uso di puntatori con array 2D. Introduzione alle funzioni in C. | [lavagna](material/17-lezione.pdf) | [array2D.c](material/array2D.c) |
| 2024-11-27 | Funzioni: dichiarazione e definizione. Argomenti e variabili locali. Passaggio delle variabili come argomenti. Passaggio per valore. Tipo e valore di ritorno. Esempio: funzione `dado()` e `casuale(a,b)`. | [lavagna](material/18-lezione.pdf) |  |
| 2024-11-29 | Funzioni: differenza tra passaggio per valore e passaggio per puntatore. Esempi di funzioni per operare su array 1D e 2D. | [lavagna](material/19-lezione.pdf) | [passbyvalue.c](material/passbyvalue.c), [passbyptr.c](material/passbyptr.c), [matrici.c](material/matrici.c) |
| 2024-12-04 | Formulario OPIS. Uso di puntatori come argomento di funzioni: passaggio di array e ritorno di più valori. Esempio della funzione `analisi()` per calcolare media e deviazione standard di dati in un array. Generazione di numeri casuali secondo una distribuzione di probabilità P(x). Esempio di `sin(x)` e `exp(-x)` e confronto con la generazione uniforme. Grafico di 3 istogrammi sovrapposti con Python. | [lavagna](material/20-lezione.pdf) | [generator.c](material/generator.c), [generator_ptr.c](material/generator_ptr.c), [generator.py](material/generator.py) |
| 2024-12-06 | Integrazione con il metodo Monte Carlo e il metodo hit & miss. Codice del metodo MonteCarlo in Python con esempi grafici. | [lavagna](material/21-lezione.pdf) | [mcint.c](material/mcint.c), [colab notebook](https://colab.research.google.com/drive/1IsFzG08eUJCARIVYt8dB3QSSXJNPRttZ?usp=sharing) |
| 2024-12-11 | Puntatori a funzioni. Metodi numerici di integrazione a confronto: metodo del rettangolo, del punto di mezzo, e del trapezio. Confronto tra i risultati dei vari metodi con il grafico in Python. | [lavagna](material/22-lezione.pdf) | [integrals.c](material/integrals.c), [colab notebook](https://colab.research.google.com/drive/1ixJ4ExI58qqr9mu9k5uGGQzcHYf6yidX?usp=share_link) |
| 2024-12-18 | Ripasso ed esempi di puntatori. Array come puntatori. Puntatori con puntatori come array. Passaggio di array come puntatori. | [lavagna](material/23-lezione-ripasso.pdf) |  |
