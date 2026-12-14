#include <stdio.h>

int main()
{
char ch;

printf("Enter an alphabet : ");
scanf(" %c", &ch);

// Check that the input is an alphabet
if (!((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')))
{
printf("Please enter an alphabet only.\n");
return 0;
}

switch (ch)
{
case 'a':
case 'e':
case 'i':
case 'o':
case 'u':
case 'A':
case 'E':
case 'I':



case 'O':
case 'U':
printf("%c is a vowel\n", ch);
break;
default:
printf("%c is a consonant\n", ch);
}

return 0;
}

#include <stdio.h>

int positive_negative_zero(void)
{
int num, sign;

printf("Enter a number : ");
scanf("%d", &num);

// Store the sign of the number
if (num > 0)
{
sign = 1;
}
else if (num < 0)
{
    sign = -1;
}
else
{
    sign = 0;
}

switch (sign)
{
case 1:
printf("%d is positive\n", num);
break;
case -1:
printf("%d is negative\n", num);
break;
case 0:
printf("The number is zero\n");
break;
}



return 0;
}
