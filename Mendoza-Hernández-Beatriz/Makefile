CC=gcc
CFLAGS=-Wall -Wextra -O2
PROCESOS=p1_wait p1_sleep p2_system p3_execl p4_puntos p5_llamar_p4
HILOS=p1_hilos p3_limite_hilos p4_contador p5_planificador
.PHONY: all clean
all: $(addprefix procesos/,$(PROCESOS)) $(addprefix hilos/,$(HILOS)) hilos/P2Hilos.class hilos/P5Planificador.class
procesos/%: procesos/%.c
	$(CC) $(CFLAGS) $< -o $@
hilos/%: hilos/%.c
	$(CC) $(CFLAGS) -pthread $< -o $@
hilos/%.class: hilos/%.java
	javac $<
clean:
	rm -f $(addprefix procesos/,$(PROCESOS)) $(addprefix hilos/,$(HILOS)) hilos/*.class
