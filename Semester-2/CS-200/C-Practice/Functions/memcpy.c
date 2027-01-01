#include <stdio.h>
#include <string.h>

int main()
{
    char source[] = "Hello";
    char destination[10];
    memcpy(destination, source, 2);
    printf("Copied String using memcpy: %s\n", destination);
    return 0;
}