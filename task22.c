#include <stdio.h>
#include <stdlib.h>

typedef struct employee
{
    char name[10];
    float age;
    int id;

} Employee;

Employee *createEmployeeArray(int totalElements)
{
    Employee *newEmployee = malloc(totalElements * sizeof(Employee));
    return newEmployee;
}

void createEmployee(Employee **employee, int size)
{
    *employee = malloc(size * sizeof(Employee));
}

void printEmployees(Employee *arr, int totalElements)
{
    for (int i = 0; i < totalElements; i++)
    {
        printf("Employee %d: name=%s, age=%.1f, id=%d\n",
               i, arr[i].name, arr[i].age, arr[i].id);
    }
}

int main()
{
    int size = 3;

    Employee *staff1 = createEmployeeArray(size);
    for (int i = 0; i < size; i++)
    {
        snprintf(staff1[i].name, sizeof(staff1[i].name), "Emp%d", i);
        staff1[i].age = 20.0f + i;
        staff1[i].id = 100 + i;
    }
    printf("--- staff1 (via return) ---\n");
    printEmployees(staff1, size);

    Employee *staff2 = NULL;
    createEmployee(&staff2, size);
    for (int i = 0; i < size; i++)
    {
        snprintf(staff2[i].name, sizeof(staff2[i].name), "Boss%d", i);
        staff2[i].age = 30.0f + i;
        staff2[i].id = 200 + i;
    }
    printf("--- staff2 (via double pointer) ---\n");
    printEmployees(staff2, size);

    free(staff1);
    free(staff2);

    return 0;
}