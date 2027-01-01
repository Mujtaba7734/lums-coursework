#include <stdio.h>
#include <string.h>

int main() {
    char str1[20] = "Hello";
    char str2[20] = "World";
    char str3[40];
    strcpy(str3, str1);
    printf("str3 after strcpy: %s\n", str3);


    strcat(str1, str2);
    printf("str1 after strcat: %s\n", str1);

    printf("Length of str1: %d\n", strlen(str1));
    int cmp = strcmp (str1, str2);
    if (cmp == 0)
    {
        printf("str1 and str2 match \n");
    }
    else
    {
        printf("str1 and str2 dont match\n");
    }
    return 0;
}