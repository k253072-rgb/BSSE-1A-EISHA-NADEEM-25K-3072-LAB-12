//Write a program to store monthly sales data. Use malloc to allocate memory for N days, take
//input, and calculate the total sales. Then use realloc to extend the array when additional days’
//data is needed and recompute the total.
#include<stdio.h>
#include<stdlib.h>
int main() {
int *ptr; float sum=0;
int n1, n2, i;
printf("Enter the initial number of days: ");
scanf("%d", &n1);
ptr = (int *)malloc(n1 * sizeof(int));
if (ptr == NULL) {
printf("Memory allocation failed!\n");
return 1;
}
printf("\nEnter sales for %d days:\n", n1);
for (i = 0; i < n1; i++) {
printf("Day %d: ", i+1);
scanf("%d", &ptr[i]);
sum+=ptr[i];
}
printf("Total sales for %d days are %f", n1, sum);
printf("\n\nEnter the new number of days: ");
scanf("%d", &n2);
ptr = (int *)realloc(ptr, n2 * sizeof(int));
if (ptr == NULL) {
printf("Memory reallocation failed!\n");
return 1;
}
if (n2 > n1) {
printf("\nEnter %d more sales:\n", n2 - n1);
for (i = n1; i < n2; i++) {
printf("Day %d: ", i+1);
scanf("%d", &ptr[i]);
sum+=ptr[i];
}
}
printf("The new sum is: %.2f", sum);
free(ptr);
  return 0;
}