#MAKEFILE 
.PHONE:

CC= gcc 
FLAGS= -Wall -Wextra -Wswitch-enum -lm 

all: mypro_w mypro_u clean
#ifq(SO,Windows_NT)
#complier Windows 
mypro_w: bit_w.o 
	$(CC) -o mypro_w bit_w.o $(FLAGS)

bit_w.o: bit.c 
	$(CC) -c bit.c -o bit_w.o 

#else
mypro_u: bit.o 
	$(CC) -o mypro_u  bit.o $(FLAGS)

bit.o: bit.c 
	$(CC) -c bit.c -o bit.o 

#endif
clean:
	rm -f *.o 