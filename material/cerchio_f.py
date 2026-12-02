import numpy as np
import matplotlib.pyplot as plt

x, y = np.loadtxt('punti.txt', unpack=True)

plt.scatter(x, y, s=5)
plt.axis('equal')
plt.xlabel('x')
plt.ylabel('y')
plt.savefig('punti.png')
plt.show()
