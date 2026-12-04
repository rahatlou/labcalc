# Esercitazione 8: due grafici, gli esiti di N partite a caso (esiti.txt) e il confronto con X dal centro (confronto.txt).
# Si esegue dopo partite.exe.
import numpy as np
import matplotlib.pyplot as plt

# Grafico 1: numero di partite per esito (0 = vince X, 1 = vince O, 2 = pareggio)
k, n = np.loadtxt('esiti.txt', unpack=True)

plt.bar(k, n)
plt.xlabel('esito (0 = vince X, 1 = vince O, 2 = pareggio)')
plt.ylabel('numero di partite')
plt.title('Tris con mosse casuali')
plt.grid()
plt.savefig('esiti.png')

# Grafico 2: frazione di partite per esito, mosse casuali contro X che comincia dal centro
plt.figure()
k, casuale, centro = np.loadtxt('confronto.txt', unpack=True)

plt.bar(k - 0.2, casuale, width=0.4, label='X a caso')
plt.bar(k + 0.2, centro, width=0.4, label='X comincia dal centro')
plt.xlabel('esito (0 = vince X, 1 = vince O, 2 = pareggio)')
plt.ylabel('frazione di partite')
plt.title('Tris: X a caso e X dal centro')
plt.grid()
plt.legend()
plt.savefig('confronto.png')

plt.show()
