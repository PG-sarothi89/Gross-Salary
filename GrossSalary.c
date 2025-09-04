#include <stdio.h>
// gross Salary
int main()
{
    float salary, house_rent, allowance, gross_salary;

    printf("Enter basic salary: ");
    scanf("%f", &salary);

    house_rent = 0.4 * salary;
    allowance = 0.2 * salary;

    gross_salary = salary + house_rent + allowance;

    printf("Gross Salary = %f\n", gross_salary);

    return 0;
}