#include<stdio.h>

int main() {
int Size, sum = 0;
printf("Please entre the size of the array: ");
scanf("%d", &Size);

int arr[Size];
int *parr = arr;

printf("Enter the Array Items = ");
for (int i = 0; i < Size; i++) {
    scanf("%d", parr + i);
    sum = sum + *(parr + i);
}

float average = (float)sum / Size;
printf("\nThe sum of the array items = %d", sum);
printf("\nThe average of the array items = %.2f", average);

return 0;
}