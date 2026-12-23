
#include <stdio.h>

struct Employee
{
    char Name[50];
    char Department[20];
    float Salary;
};

int main()
{
    struct Employee emp1 = {"Vishnu", "CSE", 90000.0};
    struct Employee emp2;

    printf("emp1 details\n");
    printf("*************\n");

    printf("Name=%s\n", emp1.Name);
    printf("Department=%s\n", emp1.Department);
    printf("Salary=%f\n", emp1.Salary);

    emp2 = emp1;

    printf("\nemp2 details\n");
    printf("*************\n");

    printf("Name=%s\n", emp2.Name);
    printf("Department=%s\n", emp2.Department);
    printf("Salary=%f\n", emp2.Salary);

    return 0;
}
