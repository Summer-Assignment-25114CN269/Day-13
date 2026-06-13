#include<stdio.h>

int main() {
    int arr[100], size, i;
    int even_count = 0, odd_count = 0;

    printf("Enter array size");
    scanf("%d", &size);

    printf("Enter array element");
    for (i = 0; i<size; i++);
      scanf("%d", &arr[i]);
    

    for (i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            even_count++;
        } else {
            odd_count++;
        }
    }

    printf("Even number count = %d\n", even_count);
    printf("Odd number count = %d\n", odd_count);
    return 0;
}