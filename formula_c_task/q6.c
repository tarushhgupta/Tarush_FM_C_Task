#include <stdio.h>
#include <string.h>
void main() {
    int count = 0;
    char str[50], vowels[] = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
    printf("Enter a string: ");
    gets(str);
    for (int i = 0; str[i] != '\0'; i++) {
        for (int j = 0; j < 10; j++) {
            if (str[i] == vowels[j]) {
                count++;
                break; } } }
    printf("Number of vowels in the string: %d\n", count);
}