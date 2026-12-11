# Esercitazione 9: il grafico dei salti riusciti in N partite (salti.txt). Si esegue dopo ponte.exe.
import numpy as np
import matplotlib.pyplot as plt

# Frazione di partite per numero di salti riusciti
k, f = np.loadtxt('salti.txt', unpack=True)

plt.bar(k, f)
plt.xlabel('salti riusciti')
plt.ylabel('frazione di partite')
plt.title('Ponte di vetro: salti riusciti prima della caduta')
plt.grid()
plt.savefig('salti.png')

plt.show()
