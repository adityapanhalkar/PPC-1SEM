#include <stdio.h>
int main()
{
char str[100];
int i = 0, length = 0;
printf("Enter a string: ");
scanf("%99s", str);
while (str[i] != '\0')
{
length++;
i++;
}
printf("Entered string: %s\n", str);
printf("Length of string: %d\n", length);
return 0;
}
