import numpy as np
import matplotlib.pyplot as plt

# carica i dati dal file
# colonne: indice   temperatura
indice, temperatura = np.loadtxt("temperatura.dat", unpack=True)

# Talto e Tbasso sono il primo e l'ultimo valore: i bordi non cambiano
talto = temperatura[0]
tbasso = temperatura[-1]

# soluzione teorica: la retta che unisce (0, Talto) e (SIZE-1, Tbasso)
retta = talto + (tbasso - talto) * indice / indice[-1]

# grafico della distribuzione della temperatura
plt.plot(indice, temperatura, marker='o',
         label="Temperatura lungo la sbarra")
plt.plot(indice, retta, linestyle='--', color='red',
         label="Soluzione teorica (retta)")

plt.xlabel("Indice")
plt.ylabel("Temperatura [kelvin]")
plt.title("Andamento della temperatura")

plt.grid(True)
plt.legend()

plt.savefig("temperatura.png")
plt.show()
