.PHONY: run clean all
CFLAGS = -Wall -Wextra
all: main
main: main.o calculator.o 
	gcc main.o calculator.o -o main
main.o: main.c
	gcc -c main.c $(CFLAGS)
calc.o: calculator.c
	gcc -c calculator.c $(CFLAGS)
clean:
	rm *.o main
run: main
	./main 40 \+ 30 9 \* 11 206 \% 104 104 \- 2 100 \+ 23 -k 2
