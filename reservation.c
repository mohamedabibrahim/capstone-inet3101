#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "reservation.h"

#define FILE_NAME "reservations.txt"

void createReservation() {
    FILE *fp = fopen(FILE_NAME, "a");

    Reservation r;

    printf("Seat number: ");
    scanf("%d", &r.seatNumber);
    getchar();

    printf("Name: ");
    fgets(r.passengerName, NAME_SIZE, stdin);
    r.passengerName[strcspn(r.passengerName, "\n")] = 0;

    printf("Phone: ");
    fgets(r.phoneNumber, PHONE_SIZE, stdin);
    r.phoneNumber[strcspn(r.phoneNumber, "\n")] = 0;

    printf("Trip: ");
    fgets(r.tripName, NAME_SIZE, stdin);
    r.tripName[strcspn(r.tripName, "\n")] = 0;

    fwrite(&r, sizeof(Reservation), 1, fp);
    fclose(fp);

    printf("Saved.\n");
}

void viewReservations() {
    FILE *fp = fopen(FILE_NAME, "r");
    Reservation r;

    if (!fp) {
        printf("No records.\n");
        return;
    }

    while (fread(&r, sizeof(Reservation), 1, fp)) {
        printf("\nSeat: %d\nName: %s\nPhone: %s\nTrip: %s\n",
               r.seatNumber, r.passengerName, r.phoneNumber, r.tripName);
    }

    fclose(fp);
}

void updateReservation() {
    FILE *fp = fopen(FILE_NAME, "r");
    FILE *temp = fopen("temp.txt", "w");

    int seat, found = 0;
    Reservation r;

    printf("Enter seat to update: ");
    scanf("%d", &seat);
    getchar();

    while (fread(&r, sizeof(Reservation), 1, fp)) {
        if (r.seatNumber == seat) {
            found = 1;

            printf("New name: ");
            fgets(r.passengerName, NAME_SIZE, stdin);
            r.passengerName[strcspn(r.passengerName, "\n")] = 0;

            printf("New phone: ");
            fgets(r.phoneNumber, PHONE_SIZE, stdin);
            r.phoneNumber[strcspn(r.phoneNumber, "\n")] = 0;

            printf("New trip: ");
            fgets(r.tripName, NAME_SIZE, stdin);
            r.tripName[strcspn(r.tripName, "\n")] = 0;
        }

        fwrite(&r, sizeof(Reservation), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    remove(FILE_NAME);
    rename("temp.txt", FILE_NAME);

    if (found) printf("Updated.\n");
    else printf("Not found.\n");
}

void deleteReservation() {
    FILE *fp = fopen(FILE_NAME, "r");
    FILE *temp = fopen("temp.txt", "w");

    int seat, found = 0;
    Reservation r;

    printf("Enter seat to delete: ");
    scanf("%d", &seat);

    while (fread(&r, sizeof(Reservation), 1, fp)) {
        if (r.seatNumber != seat) {
            fwrite(&r, sizeof(Reservation), 1, temp);
        } else {
            found = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove(FILE_NAME);
    rename("temp.txt", FILE_NAME);

    if (found) printf("Deleted.\n");
    else printf("Not found.\n");
}