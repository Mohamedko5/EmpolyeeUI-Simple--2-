#include <stdio.h>
#include <string.h>  // For strcspn

#define MAX_EMPLOYEES 100
#define TAX_RATE 0.10  // 10% tax

typedef struct {
    char name[50];
    float hoursWorked;
    float hourlyRate;
    float grossPay;
    float tax;
    float netPay;
} Employee;

int main() {
    Employee employees[MAX_EMPLOYEES];
    int numEmployees;

    // Input number of employees with validation
    do {
        printf("Enter number of employees (1-%d): ", MAX_EMPLOYEES);
        scanf("%d", &numEmployees);
        while(getchar() != '\n'); // clear input buffer
        if (numEmployees < 1 || numEmployees > MAX_EMPLOYEES) {
            printf("Invalid number of employees. Please try again.\n");
        }
    } while (numEmployees < 1 || numEmployees > MAX_EMPLOYEES);

    for (int i = 0; i < numEmployees; i++) {
        printf("\nEnter data for employee %d:\n", i + 1);

        printf("Name: ");
        fgets(employees[i].name, sizeof(employees[i].name), stdin);
        employees[i].name[strcspn(employees[i].name, "\n")] = '\0';  // remove newline

        printf("Hours worked: ");
        scanf("%f", &employees[i].hoursWorked);

        printf("Hourly rate: ");
        scanf("%f", &employees[i].hourlyRate);

        while(getchar() != '\n'); // clear input buffer before next iteration/input

        // Calculations
        employees[i].grossPay = employees[i].hoursWorked * employees[i].hourlyRate;
        employees[i].tax = employees[i].grossPay * TAX_RATE;
        employees[i].netPay = employees[i].grossPay - employees[i].tax;
    }

    // Output table header
    printf("\n%-20s %-15s %-15s %-15s %-10s %-10s\n", "Name", "Hours Worked", "Hourly Rate", "Gross Pay", "Tax", "Net Pay");
    printf("----------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < numEmployees; i++) {
        printf("%-20s %-15.2f %-15.2f %-15.2f %-10.2f %-10.2f\n",
            employees[i].name,
            employees[i].hoursWorked,
            employees[i].hourlyRate,
            employees[i].grossPay,
            employees[i].tax,
            employees[i].netPay
        );
    }

    return 0;
}
