#include <stdio.h>
void main() {
    int arr[4][4], tot_sum = 0, diag_sum = 0;
    printf("Enter a 4x4 matrix:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            scanf("%d", &arr[i][j]);
            tot_sum += arr[i][j];
            if (i == j)
                diag_sum += arr[i][j]; } }
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d\t", arr[i][j]); }
        printf("\n"); }
    printf("Total sum: %d\n", tot_sum);
    printf("Diagonal sum: %d\n", diag_sum);
}