import numpy as np
import matplotlib.pyplot as plt
import math as m

plt.title("Area con metodo hit & miss in funzione del numero di punti")

Np, area = np.loadtxt("integrale.dat", unpack = True)

plt.plot(Np, area, '.-', color='blue', label='area')

plt.xlim(min(Np)*0.8, max(Np)*1.2)
plt.ylim(min(area)*0.9, max(area)*1.1)

plt.xlabel('Numero di punti')
plt.xscale('log')
plt.ylabel('Area')

plt.grid()
plt.legend(loc='upper right')
plt.savefig('area.png')

plt.show()
