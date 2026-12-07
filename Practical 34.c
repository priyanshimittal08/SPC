#include <stdio.h>
struct Employee
{
    int id[5];
    char name[5][50];
    float salary[5];
};
int main()
{
    struct Employee e;
    int i;
    printf("Enter details of five employees:\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d:\n", i + 1);
        printf("Enter Employee ID: ");
        scanf("%d", &e.id[i]);
        printf("Enter Employee Name: ");
        scanf("%49s", e.name[i]);
        printf("Enter Salary: ");
        scanf("%f", &e.salary[i]);
    }
    printf("\n--- Employee Details ---\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", e.id[i]);
        printf("Name: %s\n", e.name[i]);
        printf("Salary: %.2f\n", e.salary[i]);
    }
    return 0;
}

