#include <stdio.h>
#include "reservation.h"

void menu() {
    printf("\n1.Create\n2.View All\n3.Update\n4.Delete\n5.Exit\nChoice: ");
}

int main() {
    int choice;

    do {
        menu();
        scanf("%d", &choice);

        switch(choice) {
            case 1: createReservation(); break;
            case 2: viewReservations(); break;
            case 3: updateReservation(); break;
            case 4: deleteReservation(); break;
            case 5: printf("Bye\n"); break;
            default: printf("Invalid\n");
        }

    } while(choice != 5);

    return 0;
}