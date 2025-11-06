#MAKEFILE 
.PHONE:

CC= gcc 
FLAGS= -Wall -Wextra -Wswitch-enum -lm 

all: mypro clean

mypro: bit.o 
	$(CC) -o mypro bit.o $(FLAGS)

bit.o: bit.c 
	$(CC) -c bit.c -o bit.o 

clean:
	rm -f *.o *.exe