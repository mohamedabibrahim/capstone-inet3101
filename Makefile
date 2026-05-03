CC=gcc
CFLAGS=-Wall

all:
	$(CC) main.c reservation.c -o bus_reservation

run:
	./bus_reservation

clean:
	rm -f bus_reservation