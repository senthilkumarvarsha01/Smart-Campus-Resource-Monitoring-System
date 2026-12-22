#include <stdio.h>
#include <string.h>

#define MAX_READINGS 100
#define MAX_REQUESTS 100

struct Reading {
    char resource[20];
    char location[50];
    float value;
    float threshold;
    char status[20];
};

struct MaintenanceRequest {
    int id;
    char category[30];
    char location[50];
    char description[100];
    char status[20];
};

struct Reading readings[MAX_READINGS];
struct MaintenanceRequest requests[MAX_REQUESTS];

int readingCount = 0;
int requestCount = 0;

void addReading(void) {
    struct Reading r;

    if (readingCount >= MAX_READINGS) {
        printf("\nReading storage is full.\n");
        return;
    }

    printf("\nEnter resource (Electricity/Water): ");
    scanf(" %19s", r.resource);

    printf("Enter location: ");
    scanf(" %49[^\n]", r.location);

    printf("Enter reading value: ");
    if (scanf("%f", &r.value) != 1 || r.value < 0) {
        printf("Invalid reading. Enter a non-negative number.\n");
        while (getchar() != '\n');
        return;
    }

    printf("Enter threshold: ");
    if (scanf("%f", &r.threshold) != 1 || r.threshold < 0) {
        printf("Invalid threshold. Enter a non-negative number.\n");
        while (getchar() != '\n');
        return;
    }

    if (r.value <= r.threshold) {
        strcpy(r.status, "Normal");
    } else {
        strcpy(r.status, "Review Required");
    }

    readings[readingCount] = r;
    readingCount++;

    printf("\nReading saved successfully. Status: %s\n", r.status);
}

void displayReadings(void) {
    int i;

    if (readingCount == 0) {
        printf("\nNo readings have been recorded.\n");
        return;
    }

    printf("\n--- RESOURCE READINGS ---\n");
    for (i = 0; i < readingCount; i++) {
        printf("\nReading %d\n", i + 1);
        printf("Resource : %s\n", readings[i].resource);
        printf("Location : %s\n", readings[i].location);
        printf("Value    : %.2f\n", readings[i].value);
        printf("Threshold: %.2f\n", readings[i].threshold);
        printf("Status   : %s\n", readings[i].status);
    }
}

void addMaintenanceRequest(void) {
    struct MaintenanceRequest m;

    if (requestCount >= MAX_REQUESTS) {
        printf("\nMaintenance request storage is full.\n");
        return;
    }

    m.id = requestCount + 1;

    printf("\nEnter issue category: ");
    scanf(" %29[^\n]", m.category);

    printf("Enter location: ");
    scanf(" %49[^\n]", m.location);

    printf("Enter short description: ");
    scanf(" %99[^\n]", m.description);

    strcpy(m.status, "Open");
    requests[requestCount] = m;
    requestCount++;

    printf("\nMaintenance request created. Request ID: %d\n", m.id);
}

void displayMaintenanceRequests(void) {
    int i;

    if (requestCount == 0) {
        printf("\nNo maintenance requests have been recorded.\n");
        return;
    }

    printf("\n--- MAINTENANCE REQUESTS ---\n");
    for (i = 0; i < requestCount; i++) {
        printf("\nRequest ID : %d\n", requests[i].id);
        printf("Category   : %s\n", requests[i].category);
        printf("Location   : %s\n", requests[i].location);
        printf("Description: %s\n", requests[i].description);
        printf("Status     : %s\n", requests[i].status);
    }
}

void displaySummary(void) {
    int i, normal = 0, review = 0;

    for (i = 0; i < readingCount; i++) {
        if (strcmp(readings[i].status, "Normal") == 0) {
            normal++;
        } else {
            review++;
        }
    }

    printf("\n--- CAMPUS RESOURCE SUMMARY ---\n");
    printf("Total readings          : %d\n", readingCount);
    printf("Normal readings         : %d\n", normal);
    printf("Readings needing review : %d\n", review);
    printf("Maintenance requests    : %d\n", requestCount);
    printf("Note: Review Required readings must be checked by an authorized person.\n");
}

int main(void) {
    int choice;

    do {
        printf("\n====================================\n");
        printf(" SMART CAMPUS RESOURCE MONITORING\n");
        printf("====================================\n");
        printf("1. Add resource reading\n");
        printf("2. Display resource readings\n");
        printf("3. Add maintenance request\n");
        printf("4. Display maintenance requests\n");
        printf("5. Display summary report\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n');
            choice = 0;
            continue;
        }

        switch (choice) {
            case 1:
                addReading();
                break;
            case 2:
                displayReadings();
                break;
            case 3:
                addMaintenanceRequest();
                break;
            case 4:
                displayMaintenanceRequests();
                break;
            case 5:
                displaySummary();
                break;
            case 6:
                printf("\nThank you for using the system.\n");
                break;
            default:
                printf("\nInvalid choice. Please try again.\n");
        }
    } while (choice != 6);

    return 0;
}
