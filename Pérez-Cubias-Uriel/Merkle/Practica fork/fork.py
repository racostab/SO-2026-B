import os
import sys

pid = os.fork()

print(f"PID: {pid}")

if pid < 0:
    # Error al crear el proceso
    print("Error en fork", file=sys.stderr)
    sys.exit(1)
elif pid == 0:
    # Proceso hijo
    print("Soy el proceso HIJO")
    print(f"  Mi PID: {pid}")
else:
    # Proceso padre
    print("Soy el proceso PADRE")
    print(f"  El PID de mi hijo: {pid}")
