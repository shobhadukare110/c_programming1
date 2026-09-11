#include <stdio.h>
#include <time.h>

int main()
{
    time_t t;
    
    time(&t);

    printf("Local time: %s", ctime(&t));

    return 0;
}
