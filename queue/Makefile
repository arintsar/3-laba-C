#Queue project Makefile
queue: main.o queue.o	
	gcc main.o queue.o -o queue
main.o: main.c queue.h
	gcc main.c -c
queue.o: queue.c 
	gcc queue.c -c
run: queue
	./queue
clean:
	rm -f *.o queue