/*
Program(42)-Write a program to count the number of lines in a text file.

Solution:File Handling
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    int ch;
    int count = 0;
    int last = '\n';

    // Create a sample text file
    fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to create file.");
        return 1;
    }

    fprintf(fp, "Student 1\n");
    fprintf(fp, "Student 2\n");
    fprintf(fp, "Student 3\n");
    fprintf(fp, "Student 4\n");
    fprintf(fp, "Student 5\n");

    fclose(fp);

    // Open file in read mode
    fp = fopen("student.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file.");
        return 1;
    }

    // Read each character
    while ((ch = fgetc(fp)) != EOF)
    {
        if (ch == '\n')
        {
            count++;
        }

        last = ch;
    }

    // Count final line if it has no newline
    if (last != '\n')
    {
        count++;
    }

    fclose(fp);

    printf("Total number of lines = %d", count);

    return 0;
}
