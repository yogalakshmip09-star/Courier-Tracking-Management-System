#include <stdio.h>
#include <string.h>

#define MAX 100

// Structure for Courier
struct Courier {
    int trackingID;
    char sender[50];
    char receiver[50];
    char address[100];
    char status[30];
};

struct Courier couriers[MAX];
int count = 0;

// Function to add courier
void addCourier() {
    if(count >= MAX) {
        printf("\nStorage Full!\n");
        return;
    }

    printf("\nEnter Tracking ID: ");
    scanf("%d", &couriers[count].trackingID);

    printf("Enter Sender Name: ");
    scanf(" %[^\n]", couriers[count].sender);

    printf("Enter Receiver Name: ");
    scanf(" %[^\n]", couriers[count].receiver);

    printf("Enter Delivery Address: ");
    scanf(" %[^\n]", couriers[count].address);

    strcpy(couriers[count].status, "Booked");

    count++;
    printf("\nCourier Added Successfully!\n");
}

// Function to display all couriers
void displayCouriers() {
    if(count == 0) {
        printf("\nNo Courier Records Found!\n");
        return;
    }

    printf("\n--- Courier Records ---\n");
    for(int i = 0; i < count; i++) {
        printf("\nTracking ID: %d", couriers[i].trackingID);
        printf("\nSender: %s", couriers[i].sender);
        printf("\nReceiver: %s", couriers[i].receiver);
        printf("\nAddress: %s", couriers[i].address);
        printf("\nStatus: %s\n", couriers[i].status);
    }
}

// Function to search courier
void searchCourier() {
    int id, found = 0;
    printf("\nEnter Tracking ID to Search: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++) {
        if(couriers[i].trackingID == id) {
            printf("\nCourier Found!");
            printf("\nSender: %s", couriers[i].sender);
            printf("\nReceiver: %s", couriers[i].receiver);
            printf("\nAddress: %s", couriers[i].address);
            printf("\nStatus: %s\n", couriers[i].status);
            found = 1;
            break;
        }
    }

    if(!found)
        printf("\nCourier Not Found!\n");
}

// Function to update status
void updateStatus() {
    int id, found = 0;
    printf("\nEnter Tracking ID to Update: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++) {
        if(couriers[i].trackingID == id) {
            printf("Enter New Status (In Transit/Delivered): ");
            scanf(" %[^\n]", couriers[i].status);
            printf("\nStatus Updated Successfully!\n");
            found = 1;
            break;
        }
    }

    if(!found)
        printf("\nCourier Not Found!\n");
}

int main() {
    int choice;

    do {
        printf("\n\n===== Courier Tracking Management System =====\n");
        printf("1. Add Courier\n");
        printf("2. Display All Couriers\n");
        printf("3. Search Courier\n");
        printf("4. Update Courier Status\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addCourier(); break;
            case 2: displayCouriers(); break;
            case 3: searchCourier(); break;
            case 4: updateStatus(); break;
            case 5: printf("\nExiting Program...\n"); break;
            default: printf("\nInvalid Choice! Try Again.\n");
        }

    } while(choice != 5);

    return 0;
}