import numpy as np
import matplotlib.pyplot as plt

xs, xe = np.loadtxt('generatore.txt', unpack=True)    # prima colonna: sin(x), seconda: exp(-x)
x = np.linspace(0., np.pi, 200)

plt.hist(xs, bins=30, range=(0., np.pi), density=True, histtype='step', label='sin(x)')
plt.plot(x, np.sin(x) / 2., 'r-', label='formula')
plt.xlabel('x')
plt.ylabel('densita')
plt.legend()
plt.savefig('generatore.png')
plt.show()
