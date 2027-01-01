#include <stdio.h>

int even_odd(int num)
{
    if (num <= 2)
    {
        if (num == 2)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    }
    else
    {
        even_odd(num/2);
    }
}   

int main()
{
    int number = 3;
    int index = even_odd(number);
    if (index == 0)
    {
        printf("The number is even");
    }
    else
    {
        printf("The number is odd");
    }
}