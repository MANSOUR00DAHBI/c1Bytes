#MAKEFILE 
.PHONY: all clean install

CC= gcc 
FLAGS= -Wall -Wextra -Wswitch-enum -std=c99
LDFLAGS= -lm 
ifeq ($(OS) , Windows_NT)
DETECTED := Windows
ASMFORMAT := win64
EXE := mypro_win
else
DETECTED := $(shell uname -s)
ASMFORMAT := elf64
EXE := mypro_lnx
endif



all: $(EXE)

$(EXE): bit.o decla.o
	$(CC) -o  $(EXE) bit.o  decla.o $(FLAGS) $(LDFLAGS)

bit.o: bit.c 
	$(CC) -c bit.c -o bit.o  $(FLAGS)
decla.o: declaration.asm
	nasm -f $(ASMFORMAT) declaration.asm  -o decla.o


ifeq ($(DETECTED) ,Windows)
install:
	@echo "Installing on Windows "
else ifeq ($(DETECTED),Darwin)
install:
	@echo "Installing on macs "
else 
install:
	@echo "Installing on linux or other OS...."
endif
clean:
	rm -f *.o 