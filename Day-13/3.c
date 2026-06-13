#include<stdio.h>
 
int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);
    int smallest, largest;

    smallest = largest = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("Smallest element in the array is: %d\n", smallest);
    printf("Largest element in the array is: %d\n", largest);

    return 0;
}