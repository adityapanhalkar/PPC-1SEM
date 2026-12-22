#include <stdio.h>
int main()
{
char name[50];
float salary, marks;
printf("Enter your name: ");
scanf("%s", name);
printf("Enter your salary: ");
scanf("%f", &salary);
printf("Enter your marks: ");
scanf("%f", &marks);
printf("\nName = %s", name);
printf("\nSalary = %.2f", salary);
printf("\nMarks = %.2f", marks);
return 0;
}
