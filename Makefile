CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -g

# Lista de todos los programas
PROGRAMS = challenge01 challenge02 challenge03 challenge04 challenge05

# Regla principal: compila todos los programas
all: $(PROGRAMS)

# Reglas individuales para cada programa
challenge01: challenge01.c
	$(CC) $(CFLAGS) -o $@ $<

challenge02: challenge02.c
	$(CC) $(CFLAGS) -o $@ $<

challenge03: challenge03.c
	$(CC) $(CFLAGS) -o $@ $<

challenge04: challenge04.c
	$(CC) $(CFLAGS) -o $@ $<

challenge05: challenge05.c
	$(CC) $(CFLAGS) -o $@ $<

# Reglas para ejecutar cada programa
run01: challenge01
	./challenge01

run02: challenge02
	./challenge02

run03: challenge03
	./challenge03

run04: challenge04
	./challenge04

run05: challenge05
	./challenge05

# Limpiar todos los ejecutables
clean:
	rm -f $(PROGRAMS)

.PHONY: all clean run01 run02 run03 run04 run05
