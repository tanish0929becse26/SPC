#include <stdio.h>

int main()
{
int marks[50];
int n, i;
int total = 0, highest, lowest;
float average;

printf("Enter number of students : ");
scanf("%d", &n);

// Taking the marks
for (i = 0; i < n; i++)
{
printf("Enter marks of student %d : ", i + 1);
scanf("%d", &marks[i]);
}

highest = marks[0];
lowest = marks[0];



// Finding total, highest and lowest
for (i = 0; i < n; i++)
{
total = total + marks[i];

if (marks[i] > highest)
{
highest = marks[i];
}

if (marks[i] < lowest)
{
lowest = marks[i];
}
}

average = (float)total / n;

printf("\nTotal marks : %d\n", total);
printf("Average marks : %.2f\n", average);
printf("Highest marks : %d\n", highest);
printf("Lowest marks : %d\n", lowest);

return 0;
}

#include <stdio.h>

int matrix_addition(void)
{
int a[3][3], b[3][3], sum[3][3];
int i, j;

// Taking the first matrix
printf("Enter the elements of matrix A (3 x 3) :\n");
for (i = 0; i < 3; i++)
{
for (j = 0; j < 3; j++)
{
scanf("%d", &a[i][j]);
}
}

// Taking the second matrix
printf("Enter the elements of matrix B (3 x 3) :\n");



for (i = 0; i < 3; i++)
{
for (j = 0; j < 3; j++)
{
scanf("%d", &b[i][j]);
}
}

// Adding the two matrices
for (i = 0; i < 3; i++)
{
for (j = 0; j < 3; j++)
{
sum[i][j] = a[i][j] + b[i][j];
}
}

// Printing the sum
printf("\nSum of the two matrices :\n");
for (i = 0; i < 3; i++)
{
for (j = 0; j < 3; j++)
{
printf("%4d", sum[i][j]);
}
printf("\n");
}

return 0;
}
