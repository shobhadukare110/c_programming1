#include <stdio.h>
#include <time.h>

int main()
{
    time_t t;
    struct tm *local;

    time(&t);                 // Get current time
    local = localtime(&t);    // Convert to local time

    printf("Hour   : %d\n", local->tm_hour);
    printf("Minute : %d\n", local->tm_min);
    printf("Second : %d\n", local->tm_sec);

    return 0;
}