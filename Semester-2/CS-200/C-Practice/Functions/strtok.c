#include <stdio.h>
#include <string.h>

// Breaks the string and picks substring
// Basically, the strtok tokenizes the string and creates a pointer
// Ask a TA
int main()
{
    char str[] = "Hello,World,c";
    char *ptr = strtok(str, ",");
    while (ptr != NULL)
    {
        printf("%s\n", ptr);
        ptr = strtok(NULL, ",");
    }
    return 0;
}