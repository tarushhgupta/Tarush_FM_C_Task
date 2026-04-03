#include <stdio.h>
void main() {
    int a,b,c,prime = 1;
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    int sum = a+b+c;
    if (sum > 0) {
        if (sum % 2 == 0)
            printf("%d is even\n", sum);
        else
            printf("%d is odd\n", sum);
        
        if (sum > 1) {
            for (int i = 2; i <= sum / 2; i++) {
                if (sum % i == 0) {
                    prime = 0;
                    break;}}
            if (prime)
                printf("%d is a prime number\n", sum);
            else
                printf("%d is not a prime number\n", sum);}
        else
            printf("%d is not a prime number\n", sum);}

    else
        printf("Sum is not positive\n");
    }