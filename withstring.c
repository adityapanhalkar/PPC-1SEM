#include <stdio.h>
#include <string.h>
int main()
{
char str[100];
size_t length;

printf("Enter a string: ");
scanf("%99s", str);
length = strlen(str);
printf("Entered string: %s\n", str);
printf("Length of string: %zu\n", length);
return 0;
}
