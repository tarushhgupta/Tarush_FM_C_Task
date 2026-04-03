#include <stdio.h>
#include <string.h>
void compress(char *str) {
    if (*str == '\0')
    return;
    int count = 1;
    while (*(str + count) == *str) {
        count++; }
    printf("%c%d", *str, count);
    compress(str + count); }
void main() {
    char str[100];
    printf("Enter a string to compress (e.g., aaabbc): ");
    scanf("%s", str);
    printf("Compressed string: ");
    compress(str);
    printf("\n");
}