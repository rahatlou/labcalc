import numpy as np
import matplotlib.pyplot as plt
import math as m

plt.title("Volume con metodo hit & miss in funzione della coordinata del piano")

yp, vmc, vth = np.loadtxt("volume.dat", unpack = True)

plt.plot(yp, vth, '-.', color='blue', label='theory')
plt.plot(yp, vmc, '.', color='red', label='hit&miss')

plt.xlim(min(yp)-0.1, max(yp)+0.1)
plt.ylim(min(vmc)*0.9, max(vmc)*1.1)

plt.xlabel('coordinata del piano ($y_p$ o $z_p$)')
plt.ylabel('Volume')

plt.grid()
#plt.legend(loc='lower right')
plt.legend()
plt.savefig('volume.png')

plt.show()
