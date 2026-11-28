/*
Program(37)-
Write a program to accept two strings and perform operations using inbuilt functions
1.Copy one string into another
2.reversing the string
3.length of the string
4.Compare two strings
5.Concatenates one string to another
Solution:Using any built-in string functions
*/
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[100];

    printf("Enter First String: ");
    scanf("%99s", str1);

    printf("Enter Second String: ");
    scanf("%99s", str2);

    // 1) Copy one string into another
    strcpy(str3, str1);
    printf("\nCopied String: %s", str3);

    // 2) Reverse the first string
    printf("\nReverse of First String: ");
    for (int i = strlen(str1) - 1; i >= 0; i--)
    {
        printf("%c", str1[i]);
    }

    // 3) Find length of both strings
    printf("\nLength of First String: %d", (int)strlen(str1));
    printf("\nLength of Second String: %d", (int)strlen(str2));

    // 4) Compare two strings
    if (strcmp(str1, str2) == 0)
    {
        printf("\nBoth Strings are Equal");
    }
    else
    {
        printf("\nBoth Strings are Not Equal");
    }

    // 5) Concatenate second string to first string
    strcat(str1, str2);
    printf("\nConcatenated String: %s", str1);

    return 0;
}
