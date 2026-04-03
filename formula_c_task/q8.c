#include <stdio.h>
void main() {
    int arr[50], n, *ptr = arr;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", (ptr + i));
    for (int i = 0; i < n ; i += 2) {
        int temp = *(ptr + i);
        *(ptr + i) = *(ptr + i + 1);
        *(ptr + i + 1) = temp; }
    printf("Swapped array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
}