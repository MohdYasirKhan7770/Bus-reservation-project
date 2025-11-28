#include <stdio.h>
#include <string.h>

#define MAX_SEATS 32
#define MAX_BUSES 5   // we now have 5 demo buses

// Demo Bus Data
int busID[MAX_BUSES] = {101, 102, 103, 104, 105};
char destination[MAX_BUSES][20] = {
    "Mumbai",
    "Pune",
    "Nagpur",
    "Nashik",
    "Delhi"
};
int fare[MAX_BUSES] = {350, 250, 500, 300, 1200};

// Seats for each bus
int seats[MAX_BUSES][MAX_SEATS];   // 0 = empty, 1 = booked


void showBuses() {
    int i;
    printf("\n------ Available Buses ------\n");
    printf("ID     Destination     Fare\n");
    printf("---------------------------------\n");
    for (i = 0; i < MAX_BUSES; i++) {
        printf("%d    %-12s    %d\n", busID[i], destination[i], fare[i]);
    }
}

void showSeats(int index) {
    int i;
    printf("\nSeat Map for Bus ID %d (%s):\n", busID[index], destination[index]);
    for (i = 0; i < MAX_SEATS; i++) {
        printf("%2d[%c]  ", i + 1, seats[index][i] == 0 ? ' ' : 'X');
        if ((i + 1) % 4 == 0) printf("\n");
    }
}

void bookSeat() {
    int id, seat, i, index = -1;

    showBuses();
    printf("\nEnter Bus ID to book seat: ");
    scanf("%d", &id);

    for (i = 0; i < MAX_BUSES; i++) {
        if (busID[i] == id) index = i;
    }
    if (index == -1) {
        printf("Invalid Bus ID.\n");
        return;
    }

    showSeats(index);

    printf("\nEnter seat number (1-%d): ", MAX_SEATS);
    scanf("%d", &seat);

    if (seat < 1 || seat > MAX_SEATS) {
        printf("Invalid seat number.\n");
        return;
    }

    if (seats[index][seat - 1] == 1) {
        printf("Seat already booked.\n");
        return;
    }

    seats[index][seat - 1] = 1;
    printf("\nSeat %d booked successfully on Bus %d (%s)!\n", 
           seat, busID[index], destination[index]);
    printf("Total Fare: %d\n", fare[index]);
}

void cancelSeat() {
    int id, seat, i, index = -1;

    printf("\nEnter Bus ID: ");
    scanf("%d", &id);

    for (i = 0; i < MAX_BUSES; i++) {
        if (busID[i] == id) index = i;
    }
    if (index == -1) {
        printf("Invalid Bus ID.\n");
        return;
    }

    showSeats(index);

    printf("\nEnter seat number to cancel: ");
    scanf("%d", &seat);

    if (seat < 1 || seat > MAX_SEATS) {
        printf("Invalid seat number.\n");
        return;
    }

    if (seats[index][seat - 1] == 0) {
        printf("This seat is not booked.\n");
        return;
    }

    seats[index][seat - 1] = 0;
    printf("Booking for seat %d cancelled.\n", seat);
}

void showMenu() {
    printf("\n====== BUS RESERVATION SYSTEM ======\n");
    printf("1. View Buses\n");
    printf("2. Book Seat\n");
    printf("3. Cancel Booking\n");
    printf("4. View Seat Map\n");
    printf("5. Exit\n");
    printf("Choose option: ");
}

int main() {
    int choice, id, i, index;

    // Initialize all seats to empty
    for (i = 0; i < MAX_BUSES; i++)
        for (int j = 0; j < MAX_SEATS; j++)
            seats[i][j] = 0;

    while (1) {
        showMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                showBuses();
                break;

            case 2:
                bookSeat();
                break;

            case 3:
                cancelSeat();
                break;

            case 4:
                printf("\nEnter Bus ID: ");
                scanf("%d", &id);

                index = -1;
                for (i = 0; i < MAX_BUSES; i++)
                    if (busID[i] == id) index = i;

                if (index == -1)
                    printf("Invalid Bus ID.\n");
                else
                    showSeats(index);

                break;

            case 5:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }
}
