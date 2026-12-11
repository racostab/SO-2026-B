# Prácticas de Sistemas Operativos: Linux

Incluye **5 prácticas de procesos** (P1 tiene dos variantes) y **5 prácticas de hilos** (P2 y P5 también en Java): 12 archivos fuente.

## 1. Requisitos (Ubuntu)

```bash
sudo apt update
sudo apt install -y build-essential default-jdk make procps
```

## 2. Compilar todo

Desde la carpeta `SO_Practicas`:

```bash
make
```

O compilar manualmente, por ejemplo:

```bash
gcc -Wall -Wextra procesos/p1_wait.c -o procesos/p1_wait
gcc -Wall -Wextra -pthread hilos/p4_contador.c -o hilos/p4_contador
javac hilos/P2Hilos.java
```

## 3. Ejecutar

```bash
./procesos/p1_wait
./procesos/p1_sleep
./procesos/p2_system
./procesos/p3_execl
./procesos/p4_puntos         # Ctrl+C para detener
(cd procesos && ./p5_llamar_p4) # Ctrl+C para detener
./hilos/p1_hilos
java -cp hilos P2Hilos
./hilos/p3_limite_hilos       # ENTER para liberar hilos
./hilos/p4_contador
./hilos/p5_planificador
java -cp hilos P5Planificador
```

P5 usa `execl("./p4_puntos", ...)`, por eso debe ejecutarse **desde la carpeta `procesos`**.

## 4. Límites y observación

```bash
ulimit -a
ulimit -u
ulimit -s
cat /proc/sys/kernel/pid_max
cat /proc/sys/kernel/threads-max
ps -eLf | wc -l
ps -o pid,nlwp,cmd -C p3_limite_hilos
```

`ulimit -u` no garantiza cuántos hilos se pueden crear; también influyen memoria y límites de cgroups. La práctica P3 limita la prueba a 200 hilos por seguridad y **no busca agotar el sistema**.

## 5. Subir a una rama Git

### Si ya tienes el repositorio clonado

```bash
cd /ruta/a/tu/repositorio
git status
git switch main             # o la rama base que indique el profesor
git pull --ff-only
# Copia la carpeta SO_Practicas dentro de este repositorio.
git switch -c practica-so-procesos-hilos
git add SO_Practicas/
git commit -m "Agregar practicas de procesos e hilos en C y Java"
git push -u origin practica-so-procesos-hilos
```

Si tu rama base es `master`, `develop` u otra, reemplaza `main`. Si la rama remota base es de otro remoto, verifica `git remote -v` y sigue el flujo del curso. **No copies una carpeta `.git` dentro del repositorio**.

### Si todavía no lo has clonado

```bash
git clone URL_DEL_REPOSITORIO
cd NOMBRE_DEL_REPOSITORIO
git switch -c practica-so-procesos-hilos
# Copia SO_Practicas aquí
git add SO_Practicas/
git commit -m "Agregar practicas de procesos e hilos en C y Java"
git push -u origin practica-so-procesos-hilos
```

Confirma que el repositorio y la rama de destino sean los correctos antes de hacer push. Luego abre un Merge Request o Pull Request si te lo piden.

## 6. Limpieza

```bash
make clean
```

No se incluyen binarios ni archivos `.class` en Git.
