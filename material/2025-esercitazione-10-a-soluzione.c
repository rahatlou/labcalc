#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

// pt: 2 uso direttive pre-compilatore

#define A 0.5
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
  double ymax, yp;
  double v_th, v_mc;
  
  // pt: 2 apertura e chiusura file 
  FILE* pf;
  pf = fopen("volume.dat", "w");
  if(!pf) {
    printf("problema con apertura file... exit\n");
    exit(-1);
  }

  // chiamata input()
  ymax = input(0.0, 10.0);   // y_max > 0
  
  int i;
  // pt: 1 ciclo corretto
  for(i=0; i<50; i++) {
    // pt: 1 calcolo passo
    yp = i*ymax/50.0;
    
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
        printf("inserire y_max tra [%.2f, %.2f]: ", min, max);
        scanf("%lf", &x);
    } while( x < min || x > max);
    return x;
}

// pt: 2 corretto calcolo volume teorico
double Vtheor(double yp) {
    return M_PI*yp*yp/(2.0*A);
}


double Vmc(double yp){

  // raggio massimo del paraboloide alla quota y = yp
  double Rmax = sqrt(yp/A);

  // pt: 1 volume parallelepipedo di riferimento
  double Vpp = (2*Rmax)*(2*Rmax)*yp;
  
  int i;
  // pt: 2 generazione nel parallelepipedo corretto
  int nparab=0; // numero di punti nel volume
  for(i=0; i< NMC; i++) {
      double x = uniforme(-Rmax, Rmax);
      double z = uniforme(-Rmax, Rmax);
      double y = uniforme(0.0, yp);

      // pt: 2 calcolo raggio di controllo
      // raggio del paraboloide all'altezza y generata
      double r_y = sqrt(y/A);

      // pt: 2 controllo paraboloide
      // controlla se punto dentro il paraboloide
      if( x*x + z*z < r_y*r_y) {
          nparab++;
      }
  }
  return Vpp*nparab/NMC;
}


// bonus
double uniforme(double a, double b) {
    return a+(b-a)*lrand48()/RAND_MAX;
}
