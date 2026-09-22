#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("student.txt", "w");

    fprintf(fp, "Name: Shweta\n");
    fprintf(fp, "Course: C Programming\n");
    fprintf(fp, "Age: 20\n");

    fclose(fp);

    printf("Data written successfully!");

    return 0;
}
