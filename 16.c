#include <stdio.h>
int main() {
int n, i;
printf("Enter size of array: ");
scanf("%d", &n);
int arr[n];
printf("Enter %d elements: ", n);
for (i = 0; i < n; i++)
scanf("%d", &arr[i]);
int largest = arr[0], smallest = arr[0];
for (i = 1; i < n; i++) {
if (arr[i] > largest)  largest = arr[i];
if (arr[i] < smallest) smallest = arr[i];
}
printf("Largest = %d\nSmallest = %d\n", largest, smallest);
return 0;
}