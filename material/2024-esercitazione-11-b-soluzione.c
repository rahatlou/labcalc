#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

// pt: 2 uso direttive pre-compilatore

#define HEIGHT 2.0
#define TH 0.5
#define NMC 100000

// pt: 6 (2 x 3) interfaccia per ciascuna funzione

double input(double,double);
double Vtheor(double, double);
double Vmc(double, double);

// bonus pt: 2 
double uniforme(double, double);

int main() {
  
  // pt: 1 chiamata a stand48() nella main()
  srand48( time(0) );
  double ymax, yp;
  double v_th, v_mc;
  
  // pt: 2 apertura e chiusura  file 
  FILE* pf;
  pf = fopen("volume.dat", "w");
  if(!pf) {
    printf("problma con apertura file... exit\n");
    exit(-1);
  }

  // pt: 1 chiamata input()
  ymax = input(-HEIGHT, 0);

  // calcolo raggio cono che e` fissato da HEIGHT e TH
  double raggio = HEIGHT*tan(TH);
  
  int i;
  // pt: 1 ciclo corretto
  for(i=0; i<50; i++) {
    // pt: 1 calcolo passo
    yp = ymax+i*(-HEIGHT-ymax)/50.;
    
    v_th = Vtheor(raggio, yp);
    v_mc = Vmc(raggio, yp);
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
double Vtheor(double R, double yp) {
    double r_p = fabs(yp)*tan(TH);
    return M_PI*(R*R*HEIGHT - r_p*r_p*fabs(yp))/3.;
}


double Vmc(double R, double yp){

  // pt: 1 volume parallelepipedo di riferimento
    double Vpp = (2*R)*(2.*R)*fabs(-HEIGHT-yp);
    int i;
    // pt: 2 genereazione nel parallelepipedo corretto
    int ntronco=0; // numero di punti nel tronco
    for(i=0; i< NMC; i++) {
        double x = uniforme(-R, R);
        double z = uniforme(-R, R);
        double y = uniforme(-HEIGHT, yp);
	// pt: 2 calcolo raggio di controllo
        // raggio del tronco all'atezza y generata
        double r_y = fabs(y) * tan(TH);

	// pt: 2 controllo tronco
        // controlla se punto dentro tronco
        if( x*x + z*z < r_y*r_y) {
            ntronco++;
        }
    }
    return Vpp*ntronco/NMC;

}


// bonus
double uniforme(double a, double b) {
    return a+(b-a)*lrand48()/RAND_MAX;
}

