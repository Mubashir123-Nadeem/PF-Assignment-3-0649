#include <stdio.h>
#include <string.h>

struct Employee
{
    int id;
    char Name[50];
    char designation[50];
    float salary;
};

void DisplayEmployees(struct Employee emp[], int n)
{
    printf("\n======================================================\n");
    printf("ID\t%-15s %-15s %s\n", "Name", "Designation", "Salary");
    printf("======================================================\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t%-15s %-15s %.2f\n", emp[i].id, emp[i].Name, emp[i].designation, emp[i].salary);
    }
    printf("======================================================\n");
}


void HighestSalary(struct Employee emp[], int n)
{
    if (n <= 0) return;

    int highest = 0;
    for (int i = 1; i < n; i++)
    {
        if (emp[i].salary > emp[highest].salary)
            highest = i;
    }

    printf("\n====== Employee With Highest Salary =======\n");
    printf("ID\t%-15s %-15s %s\n", "Name", "Designation", "Salary");
    printf("%d\t%-15s %-15s %.2f\n", emp[highest].id, emp[highest].Name, emp[highest].designation, emp[highest].salary);
    printf("============================================\n");
}

void searchEmployee(struct Employee emp[], int n)
{
    int choice;
    printf("\n======== SEARCH EMPLOYEE ========\n");
    printf("1. Search By ID\n2. Search By Name\nEnter Your Choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        int id, found = 0;
        printf("Enter Employee ID: ");
        scanf("%d", &id);
        for (int i = 0; i < n; i++)
        {
            if (emp[i].id == id)
            {
                printf("=== Employee Found ===\n");
                printf("ID: %d\nName: %s\nDesignation: %s\nSalary: %.2f\n", emp[i].id, emp[i].Name, emp[i].designation, emp[i].salary);
                found = 1;
                break;
            }
        }
        if (!found) printf("Employee Not Found\n");
    }
    else if (choice == 2)
    {
        char Name[50];
        int found = 0;
        printf("Enter Employee Name: ");
        scanf(" %[^\n]", Name);
        for (int i = 0; i < n; i++)
        {
            if (strcmp(emp[i].Name, Name) == 0)
            {
                printf("=== Employee Found ===\n");
                printf("ID: %d\nName: %s\nDesignation: %s\nSalary: %.2f\n", emp[i].id, emp[i].Name, emp[i].designation, emp[i].salary);
                found = 1;
                break;
            }
        }
        if (!found) printf("Employee Not Found\n");
    }
    else
    {
        printf("Invalid Choice!\n");
    }
}

void Bonus(struct Employee emp[], int n, float Threshold)
{
    int found = 0;
    for (int i = 0; i < n; i++)
    {
        if (emp[i].salary < Threshold)
        {
            emp[i].salary += emp[i].salary * 0.1;
            found = 1;
        }
    }
    if (found)
        printf("Employees' salaries have been increased by 10%%\n");
    else
        printf("No employee has salary below %.2f\n", Threshold);
}

int main()
{
    int n, choice = 0, count = 0;
    float Threshold = 50000;

    printf("Enter Number of Employees: ");
    scanf("%d", &n);

    struct Employee emp[n];

    while (choice != 6)
    {
        printf("\n========= EMPLOYEE MANAGEMENT SYSTEM =========\n");
        printf("1. Enter Employees Detail\n");
        printf("2. Display Employees Details\n");
        printf("3. Employee With Highest Salary\n");
        printf("4. Search Employee\n");
        printf("5. Add Bonus To Employees With Salary Less Than %.2f\n", Threshold);
        printf("6. Exit\n");
        printf("==============================================\n");
        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            for (int i = count; i < n; i++)
            {
                printf("\n-- Enter Detail of Employee %d --\n", i + 1);
                printf("Enter ID: ");
                scanf("%d", &emp[i].id);
                printf("Enter Name: ");
                scanf(" %[^\n]", emp[i].Name);
                printf("Enter Designation: ");
                scanf(" %[^\n]", emp[i].designation);
                printf("Enter Salary: ");
                scanf("%f", &emp[i].salary);
                count++;
            }
            break;
        case 2:
            if (count == 0) printf("No employee records found!\n");
            else DisplayEmployees(emp, count);
            break;
        case 3:
            if (count == 0) printf("No employee records found!\n");
            else HighestSalary(emp, count);
            break;
        case 4:
            if (count == 0) printf("No employee records found!\n");
            else searchEmployee(emp, count);
            break;
        case 5:
            if (count == 0) printf("No employee records found!\n");
            else Bonus(emp, count, Threshold);
            break;
        case 6:
            printf("Exiting.....\n");
            break;
        default:
            printf("Invalid Choice!\n");
        }
    }

    return 0;
}
