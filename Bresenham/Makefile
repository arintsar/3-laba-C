# Algorithm project makefile

CC=gcc

app: main.o work.o floodFill.o drawTriangle.o drawLine.o dda.o demo.o printGrid.o saveImage.o scanlineFill.o
	gcc main.o work.o floodFill.o drawTriangle.o drawLine.o dda.o demo.o printGrid.o saveImage.o scanlineFill.o -o app

main.o: main.c Algorithm.h drawLine.h drawTriangle.h floodFill.h constants.h dda.h demo.h printGrid.h saveImage.h scnalineFill.h
	gcc -c main.c

work.o: work.c Algorithm.h drawLine.h drawTriangle.h floodFill.h constants.h dda.h demo.h printGrid.h saveImage.h scnalineFill.h
	gcc -c work.c

floodFill.o: floodFill.c floodFill.h
	gcc -c floodFill.c

drawTriangle.o: drawTriangle.c drawTriangle.h
	gcc -c drawTriangle.c

drawLine.o: drawLine.c drawLine.h
	gcc -c drawLine.c

dda.o: dda.c dda.h
	gcc -c dda.c

demo.o: demo.c demo.h
	gcc -c demo.c

printGrid.o: printGrid.c printGrid.h
	gcc -c printGrid.c

saveImage.o: saveImage.c saveImage.h
	gcc -c saveImage.c

scanlineFill.o: scanlineFill.c scnalineFill.h
	gcc -c scanlineFill.c

run: app
	./app

clean:
	rm -f *.o app