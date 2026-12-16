#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

// pt: 2 uso direttive pre-compilatore

#define R 2.0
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
  double zmin, zp;
  double v_th, v_mc;
  
  // pt: 2 apertura e chiusura file 
  FILE* pf;
  pf = fopen("volume.dat", "w");
  if(!pf) {
    printf("problema con apertura file... exit\n");
    exit(-1);
  }

  // chiamata input()
  zmin = input(0, R);

  int i;
  // pt: 1 ciclo corretto
  for(i=0; i<50; i++) {
    // pt: 1 calcolo passo
    zp = zmin + i*(R - zmin)/50.0;
    
    v_th = Vtheor(zp);
    v_mc = Vmc(zp);
    printf("zp: %.3f \t Vmc: %.5f\t Vtheor: %.5f \n", zp, v_mc, v_th);
    
    // pt: 1 scrittura su file
    fprintf(pf, "%.4f \t %.4f \t %.4f\n", zp, v_mc, v_th);
    
  }
  
  fclose(pf);
  
  return 0;
}


// pt: 3 corretto input e controllo limiti
double input(double min, double max) {
    double x;
    do {
        printf("inserire z_min tra [%.2f, %.2f]: ", min, max);
        scanf("%lf", &x);
    } while( x < min || x > max);
    return x;
}

// pt: 2 corretto calcolo volume teorico
double Vtheor(double zp) {
    return M_PI*( (2.0/3.0)*R*R*R - R*R*zp + (zp*zp*zp)/3.0 );
}


double Vmc(double zp){

  // pt: 1 volume parallelepipedo di riferimento
  // parallelepipedo che contiene la calotta: x,y in [-R,R], z in [zp,R]
  double Vpp = (2*R)*(2*R)*(R - zp);
  
  int i;
  // pt: 2 generazione nel parallelepipedo corretto
  int ncap=0; // numero di punti nella calotta
  for(i=0; i< NMC; i++) {
      double x = uniforme(-R, R);
      double y = uniforme(-R, R);
      double z = uniforme(zp, R);

      // pt: 2 calcolo raggio di controllo
      // condizione di appartenenza alla sfera
      double r2 = x*x + y*y + z*z;

      // pt: 2 controllo calotta
      // punto interno alla calotta sferica
      if( r2 < R*R ) {
          ncap++;
      }
  }
  return Vpp*ncap/NMC;
}


// bonus
double uniforme(double a, double b) {
    return a+(b-a)*lrand48()/RAND_MAX;
}
