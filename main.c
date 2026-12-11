#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Patient {
    int id;
    char name[50];
    int age;
    char problem[100];
    struct Patient *next;
};

struct Patient *front = NULL;
struct Patient *rear = NULL;

int patientID = 1;
int totalPatients = 0;

// Register a new patient
void registerPatient() {
    struct Patient *newPatient;

    newPatient = (struct Patient *)malloc(sizeof(struct Patient));

    if (newPatient == NULL) {
        printf("\nMemory allocation failed!\n");
        return;
    }

    newPatient->id = patientID++;

    printf("\nEnter patient name: ");
    scanf(" %49[^\n]", newPatient->name);

    printf("Enter age: ");
    scanf("%d", &newPatient->age);

    printf("Enter health problem: ");
    scanf(" %99[^\n]", newPatient->problem);

    newPatient->next = NULL;

    if (front == NULL) {
        front = rear = newPatient;
    } else {
        rear->next = newPatient;
        rear = newPatient;
    }

    totalPatients++;

    printf("\nPatient registered successfully!");
    printf("\nPatient ID: %d\n", newPatient->id);
}

// Serve the next patient
void servePatient() {
    if (front == NULL) {
        printf("\nNo patients are waiting.\n");
        return;
    }

    struct Patient *temp = front;

    printf("\nNow serving patient:");
    printf("\nPatient ID: %d", temp->id);
    printf("\nName: %s", temp->name);
    printf("\nAge: %d", temp->age);
    printf("\nProblem: %s\n", temp->problem);

    front = front->next;

    if (front == NULL) {
        rear = NULL;
    }

    free(temp);
    totalPatients--;
}

// Display waiting patients
void displayPatients() {
    if (front == NULL) {
        printf("\nNo patients in the waiting queue.\n");
        return;
    }

    struct Patient *temp = front;

    printf("\n========== WAITING PATIENTS ==========\n");

    while (temp != NULL) {
        printf("\nPatient ID: %d", temp->id);
        printf("\nName: %s", temp->name);
        printf("\nAge: %d", temp->age);
        printf("\nProblem: %s", temp->problem);
        printf("\n--------------------------------------");

        temp = temp->next;
    }

    printf("\n");
}

// Search patient by ID
void searchPatient() {
    int id, found = 0;
    struct Patient *temp = front;

    printf("\nEnter Patient ID: ");
    scanf("%d", &id);

    while (temp != NULL) {
        if (temp->id == id) {
            printf("\nPatient found!");
            printf("\nID: %d", temp->id);
            printf("\nName: %s", temp->name);
            printf("\nAge: %d", temp->age);
            printf("\nProblem: %s\n", temp->problem);

            found = 1;
            break;
        }

        temp = temp->next;
    }

    if (!found) {
        printf("\nPatient not found in the waiting queue.\n");
    }
}

// Count waiting patients
void countPatients() {
    printf("\nTotal patients waiting: %d\n", totalPatients);
}

// Main menu
int main() {
    int choice;

    do {
        printf("\n\n====================================");
        printf("\n     HOSPITAL PATIENT MANAGEMENT");
        printf("\n====================================");
        printf("\n1. Register New Patient");
        printf("\n2. Serve Next Patient");
        printf("\n3. Display Waiting Patients");
        printf("\n4. Search Patient");
        printf("\n5. Count Waiting Patients");
        printf("\n6. Exit");
        printf("\n====================================");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                registerPatient();
                break;

            case 2:
                servePatient();
                break;

            case 3:
                displayPatients();
                break;

            case 4:
                searchPatient();
                break;

            case 5:
                countPatients();
                break;

            case 6:
                printf("\nThank you for using the system!\n");
                break;

            default:
                printf("\nInvalid choice. Please try again.\n");
        }

    } while (choice != 6);

    // Free remaining memory
    while (front != NULL) {
        struct Patient *temp = front;
        front = front->next;
        free(temp);
    }

    rear = NULL;

    return 0;
}
