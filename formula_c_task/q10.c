#include <stdio.h>
void main() {
    int i,j,temp;
    int a[3][3];
    /*printf("Enter the dimensions of the matrix: ");
    scanf("%d %d", &m, &n);*/
    printf("Enter the elements: ");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]); } }
    for (i = 0; i < 3; i++) {
        for (j = i + 1; j < 3; j++) {
            temp = a[i][j];
            a[i][j] = a[j][i];
            a[j][i] = temp; } }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3/2; j++) {
            temp = a[i][j];
            a[i][j] = a[i][3-j-1];
            a[i][3-j-1] = temp; } }
    printf("Rotated matrix:\n");
    for (i = 0; i < 3; i++) {  
        for (j = 0; j < 3; j++) {
            printf("%d ", a[i][j]); }
        printf("\n"); }
}