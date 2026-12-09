import numpy as np
import matplotlib.pyplot as plt

n, rett, medio, trap, mc = np.loadtxt('confronto.txt', unpack=True)

plt.plot(n, rett, 'bo-', label='rettangoli')
plt.plot(n, medio, 'g^-', label='punto medio')
plt.plot(n, trap, 'rs-', label='trapezio')
plt.plot(n, mc, 'kx-', label='Monte Carlo (media)')
plt.xscale('log')
plt.yscale('log')
plt.xlabel('numero di intervalli (o di punti) N')
plt.ylabel('errore')
plt.legend()
plt.grid()
plt.savefig('confronto.png')
plt.show()
