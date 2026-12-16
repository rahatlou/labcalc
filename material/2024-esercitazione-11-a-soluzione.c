#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

// pt: 2 uso direttive pre-compilatore
#define NPMAX 10000
#define XMIN -1.
#define XMAX 1.

// bonus 2
double uniforme(double, double);

// pt: 2 interfaccia
double func(double);
// pt: 2 interfaccia
void riempi(double [NPMAX][2], int);
// pt: 2 interfaccia
void maxMin(double [NPMAX][2], int, double*, double*);
// pt: 2 interfaccia
double integrale(double, double, int);


int main() {
    // pt: 1 chiamata a stand48() nella main()
    srand48( time(0) );

    // pt: 2 corrette variabili e dimensione array
    int Np;
    double valori[NPMAX][2] = {0};
    double area;
    double ymin, ymax;
    int j;

    // pt: 1 apertura e controllo file  
    FILE* pf;
    pf = fopen("integrale.dat", "w");
    if(!pf) {
        printf("problma con apertura file... exit\n");
        exit(-1);
    }

    // riempi array con NMAX valori
    riempi(valori, NPMAX);

    // trova min e max di f(x)
    maxMin(valori, NPMAX, &ymax, &ymin);

    //pt: 2 corretto ciclo 
    // calcolo integrale con numero crescente di punti
    for(j=10; j<=20; j++) {
        Np = pow(2,j);
        area = integrale(ymin, ymax, Np);
        // pt: 1 scrittura info su file
        printf("Np: 2^%-2d (%6d) \t area: %.5f\n", j, Np, area);
        fprintf(pf, "%7d \t %.5f\n", Np, area);
    }
    
    fclose(pf);

    return 0;
}

double uniforme(double a, double b) {
    return a+(b-a)*lrand48()/RAND_MAX;
}
// pt: 1 corretta funzione
double func(double x) {
    return sin(3*x)*cos(3*x)*tanh(x)+0.5;
}

// pt: 3 corretto riempimento array
void riempi(double mat[NPMAX][2], int  np) {
    int i;
    for(i=0; i<np; i++) {
        mat[i][0] = uniforme(XMIN, XMAX);
        mat[i][1] = func(mat[i][0]);
    }

}

// pt: 4 corretta determinazione min e max
void maxMin(double mat[NPMAX][2], int n, double* max, double* min) {
    *max = -1;
    *min = 1000.;
    int i;
    // ciclo sui valori di f(x)
    for(i=0; i<n; i++ ) {
        // massimo
        if(mat[i][1]>*max) *max = mat[i][1];
        // minimo
        if(mat[i][1]<*min) {
                *min = mat[i][1];
        }
    }
}

// pt: 3 calcolo integrale hit & miss
double integrale(double ymin, double ymax, int Np) {
    int Nh = 0;
    int i;
    for (i=0; i<Np; i++) {
        double x = uniforme(XMIN,XMAX);
        double y = uniforme(ymin, ymax);
        if( y < func(x) ) Nh++;
    }
    double area  = 2.*(ymax-ymin)*Nh/Np;
    return area;

}
