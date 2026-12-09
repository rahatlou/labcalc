import numpy as np
import matplotlib.pyplot as plt

n, hm, media, pes = np.loadtxt('errore.txt', unpack=True)
c1 = np.mean(hm * np.sqrt(n))       # errore = c / radice di N
c2 = np.mean(media * np.sqrt(n))
c3 = np.mean(pes * np.sqrt(n))

plt.plot(n, hm, 'bo', label='hit&miss')
plt.plot(n, c1/np.sqrt(n), 'b--', label='c=%.2f' % c1)
plt.plot(n, media, 'rs', label='media')
plt.plot(n, c2/np.sqrt(n), 'r--', label='c=%.2f' % c2)
plt.plot(n, pes, 'g^', label='pesato')
plt.plot(n, c3/np.sqrt(n), 'g--', label='c=%.2f' % c3)
plt.xscale('log')
plt.yscale('log')
plt.xlabel('numero di punti N')
plt.ylabel('errore tipico')
plt.legend()
plt.grid()
plt.savefig('errore.png')
plt.show()
