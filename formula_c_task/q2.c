#include <stdio.h>
void main() {
    int secs,hours,minutes;
    printf("Enter seconds: ");
    scanf("%d", &secs);
    hours = secs / 3600;      // 1 hour = 3600 seconds
    minutes = (secs % 3600) / 60;     // 1 minute = 60 seconds
    secs = secs % 60;     // remaining seconds
    printf("Time: %d hours, %d minutes, %d seconds\n", hours, minutes, secs);
}