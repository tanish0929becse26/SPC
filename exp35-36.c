#include <stdio.h>

int main()
{
int a = 0, b = 1, next;
int count = 1;
printf("First 10 Fibonacci numbers : ");
while (count <= 10)
{
printf("%d ", a);

next = a + b;
// find the next number
a = b;
// shift the numbers forward
b = next;

count++;
}

printf("\n");

return 0;
}



#include <stdio.h>

int experiment_even_sum(void)
{
int n, i, sum = 0;

printf("Enter the value of N : ");
scanf("%d", &n);

// i takes the values 2, 4, 6, ... (all even numbers)
for (i = 2; i <= n; i = i + 2)
{
sum = sum + i;
}

printf("Sum of even numbers till %d = %d\n", n, sum);

return 0;
}

#include <stdio.h>

int experiment_break_continue_goto(void)
{
int i, count;

// break and continue
printf("Using break and continue : ");

for (i = 1; i <= 10; i++)
{
if (i == 3)
{
continue;
// skip 3 and go to the next number
}

if (i == 8)
{
break;
// stop the loop when i becomes 8



}

printf("%d ", i);
}

printf("\n");

// goto
count = 1;
printf("Using goto : ");

repeat:
// label
printf("%d ", count);
count++;

if (count <= 5)
{
goto repeat;
// jump back to the label
}

printf("\n");

return 0;
}
