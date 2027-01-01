#include <stdio.h>
#include <string.h>

int main()
{
    // Strcpy copies content from source to destination. Ensuring that it has enough space to 
    // hold source

    char source[] = "Hello";
    char destination[6];
    strcpy(destination, source);
    printf("Copied String: %s\n", destination);
    return 0;
}