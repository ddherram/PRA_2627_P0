all: main

RoboticArm.o: RoboticArm.cpp RoboticArm.h
	g++ -c RoboticArm.cpp

main.o: main.cpp RoboticArm.h
	g++ -c main.cpp

main: main.o RoboticArm.o
	g++ main.o RoboticArm.o -o main

clean:
	rm -f *.o main

test: all
	./main

