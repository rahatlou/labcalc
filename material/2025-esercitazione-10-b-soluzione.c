#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

// pt: 2 uso direttive pre-compilatore

#define A 2.0
#define B 4.0
#define C 1.5
#define NMC 100000

// pt: 6 (2 x 3) interfaccia per ciascuna funzione

double input(double,double);
double Vtheor(double);
double Vmc(double);

// bonus pt: 2 
double uniforme(double, double);

int main() {
  
  // pt: 1 chiamata a srand48() nella main()
  srand48( time(0) );
  double ymin, yp;
  double v_th, v_mc;
  
  // pt: 2 apertura e chiusura file 
  FILE* pf;
  pf = fopen("volume.dat", "w");
  if(!pf) {
    printf("problema con apertura file... exit\n");
    exit(-1);
  }

  // chiamata input()
  ymin = input(0.0, B);

  int i;
  // pt: 1 ciclo corretto
  for(i=0; i<50; i++) {
    // pt: 1 calcolo passo
    yp = ymin + i*(B - ymin)/50.0;
    
    v_th = Vtheor(yp);
    v_mc = Vmc(yp);
    printf("yp: %.3f \t Vmc: %.5f\t Vtheor: %.5f \n", yp, v_mc, v_th);
    
    // pt: 1 scrittura su file
    fprintf(pf, "%.4f \t %.4f \t %.4f\n", yp, v_mc, v_th);
    
  }
  
  fclose(pf);
  
  return 0;
}


// pt: 3 corretto input e controllo limiti
double input(double min, double max) {
    double x;
    do {
        printf("inserire y_min tra [%.2f, %.2f]: ", min, max);
        scanf("%lf", &x);
    } while( x < min || x > max);
    return x;
}

// pt: 2 corretto calcolo volume teorico
double Vtheor(double yp) {
    return M_PI*A*C*( (2.0/3.0)*B - yp + (yp*yp*yp)/(3.0*B*B) );
}


double Vmc(double yp){

  // pt: 1 volume parallelepipedo di riferimento
  // parallelepipedo che contiene la calotta: x in [-A,A], y in [yp,B], z in [-C,C]
  double Vpp = (2*A)*(B - yp)*(2*C);
  
  int i;
  // pt: 2 generazione nel parallelepipedo corretto
  int ncap=0; // numero di punti nella calotta
  for(i=0; i< NMC; i++) {
      double x = uniforme(-A, A);
      double y = uniforme(yp, B);
      double z = uniforme(-C, C);

      // pt: 2 calcolo raggio di controllo
      // condizione di appartenenza all'ellissoide
      double t = (x*x)/(A*A) + (y*y)/(B*B) + (z*z)/(C*C);

      // pt: 2 controllo calotta
      // punto interno alla calotta dell'ellissoide
      if( t <= 1.0 ) {
          ncap++;
      }
  }
  return Vpp*ncap/NMC;
}


// bonus
double uniforme(double a, double b) {
    return a+(b-a)*lrand48()/RAND_MAX;
}
