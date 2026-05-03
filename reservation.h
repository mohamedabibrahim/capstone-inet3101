#ifndef RESERVATION_H
#define RESERVATION_H

#define NAME_SIZE 50
#define PHONE_SIZE 20

typedef struct {
    int seatNumber;
    char passengerName[NAME_SIZE];
    char phoneNumber[PHONE_SIZE];
    char tripName[NAME_SIZE];
} Reservation;

void createReservation();
void viewReservations();
void updateReservation();
void deleteReservation();

#endif