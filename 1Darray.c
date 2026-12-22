#include<stdio.h>
int main()
{
int marks[100], n, i, total = 0;
float average;


printf("Enter the number of students: ");
scanf("%d", &n);
if (n < 1 || n > 100)
{
printf("Invalid number of students.\n");
return 0;
}
for (i = 0; i < n; i++)
{
printf("Enter marks of student %d: ", i + 1);
scanf("%d", &marks[i]);
total = total + marks[i];
}
printf("\nStudent Marks:\n");
for (i = 0; i < n; i++)
{
printf("Student %d: %d\n", i + 1, marks[i]);
}
average = (float) total / n;
printf("Total Marks = %d\n", total);
printf("Average Marks = %.2f\n", average);
return 0;
}
