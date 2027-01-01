#include <stdio.h>
#include <string.h>

int main()
{
    // Strncpy copies certain content from source to destination. Ensuring that it has enough space to 
    // hold source
    // Add manually \0

    char source[] = "Hello";
    char destination[3];
    strncpy(destination, source, 3);
    destination[3] = '\0';
    printf("Copied String: %s\n", destination);
    return 0;
}