import numpy as np
import matplotlib.pyplot as plt

a, b = np.pi / 6., 5. * np.pi / 7.
x1, x2 = np.loadtxt('errore_hitmiss.txt', unpack=True)
x = np.linspace(a, b, 200)
f = np.sin(x) / (np.cos(a) - np.cos(b))

plt.hist(x1, bins=30, range=(a, b), density=True, histtype='step', label='y tra fmin e fmax')
plt.hist(x2, bins=30, range=(a, b), density=True, histtype='step', label='y tra 0 e fmax')
plt.plot(x, f, 'r-', label='sin(x) normalizzata')
plt.xlabel('x')
plt.ylabel('densita')
plt.legend()
plt.savefig('errore_hitmiss.png')
plt.show()
