# Esercitazione 10: posizione dei giocatori contro il turno (posizione.txt). Si esegue dopo oca.exe.
import numpy as np
import matplotlib.pyplot as plt

# ogni riga del file: turno e posizioni dei 4 giocatori
turno, g1, g2, g3, g4 = np.loadtxt('posizione.txt', unpack=True)

plt.plot(turno, g1, label='Giocatore 1')
plt.plot(turno, g2, label='Giocatore 2')
plt.plot(turno, g3, label='Giocatore 3')
plt.plot(turno, g4, label='Giocatore 4')

plt.xlabel('turno')
plt.ylabel('casella')
plt.title("Gioco dell'oca: posizione dei giocatori")
plt.legend()
plt.grid()
plt.savefig('oca.png')

plt.show()
