#include <stdio.h>

void hello()
{
    printf("Hello, World!\n");
}

int main()
{
    int i;

    for (i = 0; i < 5; i++)
    {
        hello();
    }

    return 0;
}
