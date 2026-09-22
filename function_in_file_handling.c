#include <stdio.h>

int main()
{
    FILE *fp;
    char name[20];

    // Open file for writing
    fp = fopen("student.txt", "w");

    fprintf(fp, "Shweta");
    fclose(fp);

    // Open file for reading
    fp = fopen("student.txt", "r");

    fscanf(fp, "%s", name);

    printf("Name = %s", name);

    fclose(fp);

    return 0;
}
