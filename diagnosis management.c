#include <stdio.h>
#include <string.h>

#define MAX_PATIENTS 100

struct Patient {
    int id;
    char name[50];
    int age;
    char disease[100];
    int room;
};

void addPatient(struct Patient p[], int *count) {
    if (*count >= MAX_PATIENTS) {
        printf("Patient limit reached!\n");
        return;
    }

    struct Patient temp;

    printf("Enter Patient ID: ");
    scanf("%d", &temp.id);
    getchar();

    printf("Enter Name: ");
    fgets(temp.name, sizeof(temp.name), stdin);
    temp.name[strcspn(temp.name, "\n")] = '\0';

    printf("Enter Age: ");
    scanf("%d", &temp.age);
    getchar();

    printf("Enter Disease/Condition: ");
    fgets(temp.disease, sizeof(temp.disease), stdin);
    temp.disease[strcspn(temp.disease, "\n")] = '\0';

    printf("Enter Room Number: ");
    scanf("%d", &temp.room);

    p[*count] = temp;
    (*count)++;

    printf("Patient added successfully!\n");
}

void viewPatients(struct Patient p[], int count) {
    if (count == 0) {
        printf("No patient records available.\n");
        return;
    }

    printf("\n--- Patient Records ---\n");
    for (int i = 0; i < count; i++) {
        printf("\nRecord %d:\n", i + 1);
        printf("ID: %d\n", p[i].id);
        printf("Name: %s\n", p[i].name);
        printf("Age: %d\n", p[i].age);
        printf("Disease: %s\n", p[i].disease);
        printf("Room: %d\n", p[i].room);
    }
}

void searchPatient(struct Patient p[], int count) {
    int id;
    printf("Enter Patient ID to search: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (p[i].id == id) {
            printf("\n--- Patient Found ---\n");
            printf("ID: %d\n", p[i].id);
            printf("Name: %s\n", p[i].name);
            printf("Age: %d\n", p[i].age);
            printf("Disease: %s\n", p[i].disease);
            printf("Room: %d\n", p[i].room);
            return;
        }
    }

    printf("Patient not found.\n");
}

int main() {
    struct Patient patients[MAX_PATIENTS];
    int count = 0, choice;

    while (1) {
        printf("\n===== Hospital Management System =====\n");
        printf("1. Add Patient\n");
        printf("2. View All Patients\n");
        printf("3. Search Patient by ID\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                addPatient(patients, &count);
                break;
            case 2:
                viewPatients(patients, count);
                break;
            case 3:
                searchPatient(patients, count);
                break;
            case 4:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}
