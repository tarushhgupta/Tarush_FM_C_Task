#include <stdio.h>
#include <string.h>
void main() {
    int count = 0;
    char input[20], pswd[] = "formula";
    while (count < 3) {
        printf("Enter password: ");
        scanf("%s",&input);
        if (strcmp(input, pswd) == 0) {
            printf("Access granted\n");
            break;}
        else {
            printf("Incorrect password\n");
            count++;}}
    }