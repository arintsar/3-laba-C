#Stack project Makefile
stack: main.o stack.o
	gcc main.o stack.o -o stack
main.o: main.c stack.h
	gcc main.c -c
stack.o: stack.c
	gcc stack.c -c
run: stack
	./stack
clean:
	rm -f *. stack