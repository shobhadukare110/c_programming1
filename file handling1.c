#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];

    // Open file for writing
    fp = fopen("student.txt", "w");

    fputs("My name is Shweta.", fp);

    fclose(fp);

    // Open file for reading
    fp = fopen("student.txt", "r");

    fgets(name, 50, fp);

    printf("File data: %s", name);

    fclose(fp);

    return 0;
}
