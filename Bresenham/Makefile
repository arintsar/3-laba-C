# Algorithm project makefile

app: main.o work.o
	gcc main.o work.o -o app

main.o: main.c Algorithm.h
	gcc -c main.c

work.o: work.c Algorithm.h
	gcc -c work.c

run: app
	./app

clean:
	rm -f *.o app