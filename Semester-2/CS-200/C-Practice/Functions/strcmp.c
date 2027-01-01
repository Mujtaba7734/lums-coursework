#include <stdio.h>
#include <string.h>

// Compares lexigraphically
int main()
{
    char str1[] = "aaaana";
    char str2[] = "aaaple";
    int result = strncmp(str1, str2, 4);
    printf("Comparison Result: %d\n", result);
    return 0;
}