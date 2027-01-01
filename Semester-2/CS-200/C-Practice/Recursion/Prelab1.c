#include <stdio.h>
#include <string.h>

void conversion(char * binary, int bit_no, int n)
{
    int remainder;
    int duotient; 
    if (n == 1)
    {
        binary[bit_no] = '1';
        printf("%s\n", binary);
        return;
    }
    else
    {
        remainder = n % 2;
        binary[bit_no] = remainder +'0';
        conversion(binary, bit_no - 1 ,n / 2); 
    }
}

int main()
{
    int denary = 120;
    char binary_number[] = "________";
    int bit_no = 7; 
    conversion(binary_number, bit_no, denary);
}