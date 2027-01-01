#include <stdio.h>
#include <stdalign.h>
#include <string.h>

int factorial(int n)
{
    if (n == 0)
    {
        return 1;
    }
    else
    {
        return n * factorial(n -1);
    }
}

int main()
{
    int number = 5;
    printf("Factorial of the %d is %d", number, factorial(number));
}