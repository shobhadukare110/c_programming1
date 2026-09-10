#include <stdio.h>
#include <string.h>

struct Employee
{
    int id;
    char name[20];
};

int main()
{
    struct Employee e1;

    e1.id = 101;
    strcpy(e1.name, "Shobha");

    printf("ID = %d\n", e1.id);
    printf("Name = %s\n", e1.name);

    return 0;
}