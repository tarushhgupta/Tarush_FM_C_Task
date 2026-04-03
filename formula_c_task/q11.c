#include <stdio.h>
int main() {
    int i,a[50],n,choice = 0, key = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Invalid number of elements!\n");
        return 0;
    }
    printf("Enter the elements: ");
    for (i = 0; i < n; i++) 
        scanf("%d", &a[i]);
    printf("Choose the sorting:\n1. Bubble Sort\n2. Selection Sort\n");
    scanf("%d",&choice);
    switch (choice) {
        case 1:
            { printf("Sorted array: ");
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (a[j] > a[j + 1]) {
                        int temp = a[j];
                        a[j] = a[j + 1];
                        a[j + 1] = temp; 
                        printf("%d ", a[i]); } } }
            break; }
        case 2:
            { printf("Sorted array: ");
            for (int i = 0; i < n - 1; i++) {
                int min = i;
                for (int j = i + 1; j < n; j++) {
                    if (a[j] < a[min]) {
                        min = j; } }
                int temp = a[i];
                a[i] = a[min];
                a[min] = temp; 
                printf("%d ", a[i]); }
            break; }
        default:
            printf("Invalid choice!\n");
            break; }
    printf("\nEnter element to search: ");
    scanf("%d", &key);
    int low = 0, high = n - 1, found = 0, mid = 0;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (a[mid] == key) {
            found = 1;
            break; }
        else if (a[mid] < key) 
            low = mid + 1; 
        else
            high = mid - 1; }
        if (found) 
            printf("Element found at index %d\n", mid);
        else
            printf("Element not found");
        return 0;
        }