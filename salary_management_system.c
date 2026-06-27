#include <stdio.h>

#define MAX 100

struct Employee {
    int id;
    char name[50];
    float basic, hra, da, pf, netSalary;
};

struct Employee emp[MAX];
int count = 0;

// Add Employee
void addEmployee() {
    printf("\nEnter Employee ID: ");
    scanf("%d", &emp[count].id);

    printf("Enter Employee Name: ");
    scanf(" %[^\n]", emp[count].name);

    printf("Enter Basic Salary: ");
    scanf("%f", &emp[count].basic);

    // Calculate salary components
    emp[count].hra = emp[count].basic * 0.20; // 20% HRA
    emp[count].da  = emp[count].basic * 0.10; // 10% DA
    emp[count].pf  = emp[count].basic * 0.05; // 5% PF

    emp[count].netSalary = emp[count].basic + emp[count].hra +
                           emp[count].da - emp[count].pf;

    count++;

    printf("\nEmployee added successfully!\n");
}

// Display Employees
void displayEmployees() {
    int i;

    if (count == 0) {
        printf("\nNo employee records found.\n");
        return;
    }

    printf("\n================ Salary Details ================\n");
    printf("ID\tName\t\tBasic\tNet Salary\n");

    for (i = 0; i < count; i++) {
        printf("%d\t%-15s%.2f\t%.2f\n",
               emp[i].id,
               emp[i].name,
               emp[i].basic,
               emp[i].netSalary);
    }
}

// Search Employee
void searchEmployee() {
    int id, i, found = 0;

    printf("\nEnter Employee ID to search: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (emp[i].id == id) {
            printf("\nEmployee Found\n");
            printf("--------------------------\n");
            printf("ID         : %d\n", emp[i].id);
            printf("Name       : %s\n", emp[i].name);
            printf("Basic      : %.2f\n", emp[i].basic);
            printf("HRA        : %.2f\n", emp[i].hra);
            printf("DA         : %.2f\n", emp[i].da);
            printf("PF         : %.2f\n", emp[i].pf);
            printf("Net Salary : %.2f\n", emp[i].netSalary);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nEmployee not found!\n");
}

int main() {
    int choice;

    do {
        printf("\n========== Salary Management System ==========\n");
        printf("1. Add Employee\n");
        printf("2. Display Salary Details\n");
        printf("3. Search Employee\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addEmployee();
                break;
            case 2:
                displayEmployees();
                break;
            case 3:
                searchEmployee();
                break;
            case 4:
                printf("\nThank you!\n");
                break;
            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}