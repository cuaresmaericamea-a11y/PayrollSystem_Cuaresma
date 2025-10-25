#include <stdio.h>

int main() {
    int choice;

    // Preset employees
    int id1 = 10001, id2 = 10002, id3 = 10003, id4 = 10004, id5 = 10005;
    char name1[50] = "Estrada", name2[50] = "Padilla", name3[50] = "Cuaresma", name4[50] = "Agustin", name5[50] = "Agcaoili";
    char pos1[50] = "Director", pos2[50] = "Developer", pos3[50] = "Secretary", pos4[50] = "Technician", pos5[50] = "Analyst";
    float rate1 = 500, rate2 = 400, rate3 = 300, rate4 = 350, rate5 = 450;

    // New employee
    int newID;
    char newName[50], newPos[50];
    float newRate;
    int hasNewEmployee = 0;

    // Payroll variables
    int empID, hours, overtimeHours;
    float gross, tax, sss, pagibig, totalDeductions, netPay, overtimePay;

    do {
        printf("\n==============================\n");
        printf("   PAYROLL MANAGEMENT SYSTEM  \n");
        printf("==============================\n");
        printf("[1] Add Employee\n");
        printf("[2] View Employees\n");
        printf("[3] Compute Payroll\n");
        printf("[4] Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\nEnter New Employee ID: ");
                scanf("%d", &newID);
                printf("Enter Employee Last Name (no spaces): ");
                scanf("%s", newName);
                printf("Enter Position (no spaces): ");
                scanf("%s", newPos);
                printf("Enter Rate per Hour: ");
                scanf("%f", &newRate);
                hasNewEmployee = 1;
                printf("Employee Added Successfully!\n");
                break;

            case 2:
                printf("\nList of Employees:\n");
                printf("ID: %d | Name: %s | Position: %s | Rate/hr: %.2f\n", id1, name1, pos1, rate1);
                printf("ID: %d | Name: %s | Position: %s | Rate/hr: %.2f\n", id2, name2, pos2, rate2);
                printf("ID: %d | Name: %s | Position: %s | Rate/hr: %.2f\n", id3, name3, pos3, rate3);
                printf("ID: %d | Name: %s | Position: %s | Rate/hr: %.2f\n", id4, name4, pos4, rate4);
                printf("ID: %d | Name: %s | Position: %s | Rate/hr: %.2f\n", id5, name5, pos5, rate5);
                if (hasNewEmployee == 1) {
                    printf("ID: %d | Name: %s | Position: %s | Rate/hr: %.2f\n", newID, newName, newPos, newRate);
                }
                break;

            case 3:
                printf("\nEnter Employee ID to compute payroll: ");
                scanf("%d", &empID);

                // Identify employee and rate
                if (empID == id1) {
                    printf("Employee: %s\nPosition: %s\n", name1, pos1);
                    gross = rate1;
                } else if (empID == id2) {
                    printf("Employee: %s\nPosition: %s\n", name2, pos2);
                    gross = rate2;
                } else if (empID == id3) {
                    printf("Employee: %s\nPosition: %s\n", name3, pos3);
                    gross = rate3;
                } else if (empID == id4) {
                    printf("Employee: %s\nPosition: %s\n", name4, pos4);
                    gross = rate4;
                } else if (empID == id5) {
                    printf("Employee: %s\nPosition: %s\n", name5, pos5);
                    gross = rate5;
                } else if (hasNewEmployee == 1 && empID == newID) {
                    printf("Employee: %s\nPosition: %s\n", newName, newPos);
                    gross = newRate;
                } else {
                    printf("Employee not found!\n");
                    break;
                }

                printf("Enter total hours worked: ");
                scanf("%d", &hours);

                // Overtime
                if (hours > 48) {
                    overtimeHours = hours - 48;
                    overtimePay = overtimeHours * 100;
                } else {
                    overtimeHours = 0;
                    overtimePay = 0;
                }

                gross = gross * hours;
                tax = gross * 0.10;
                sss = gross * 0.05;
                pagibig = 100;
                totalDeductions = tax + sss + pagibig;
                netPay = gross - totalDeductions + overtimePay;

                printf("\nPayroll Computed!\n");
                printf("------------------------------\n");
                printf("Gross Pay: %.2f\n", gross);
                printf("Overtime Hours: %d\n", overtimeHours);
                printf("Overtime Pay: %.2f\n", overtimePay);
                printf("\nDEDUCTIONS:\n");
                printf("  Tax (10%%): %.2f\n", tax);
                printf("  SSS (5%%): %.2f\n", sss);
                printf("  Pag-IBIG: %.2f\n", pagibig);
                printf("  Total Deductions: %.2f\n", totalDeductions);
                printf("------------------------------\n");
                printf("Net Pay: %.2f\n", netPay);
                break;

            case 4:
                printf("\nExiting Payroll System... Goodbye!\n");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}