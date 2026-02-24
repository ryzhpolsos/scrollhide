CC=gcc
CCFLAGS=-m64 -municode
EXE=bin/scrollhide

all: build

build:
	@mkdir -p bin
	$(CC) $(CCFLAGS) -o $(EXE) src/*.c

run: build
	@./$(EXE)
