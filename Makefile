exec = test.out
sources = $(wildcard src/*.c)
flags = -g3 -Wall -Wextra
cc = gcc

make:
	$(cc) $(flags) $(sources) -o $(exec)

clean:
	rm *.out
