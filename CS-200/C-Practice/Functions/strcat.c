#include <stdio.h>
#include <string.h>

// Returns concatenated string
// strcat (destination, source)
// copies the concatinated into the destination
// making sure it has enough space

int main()
{
    char str1[7] = "Mujtaba";
    char str2[20] = " World";
    strcat (str1, str2);
    printf("Concatenated String: %s\n", str1);
    return 0;
}