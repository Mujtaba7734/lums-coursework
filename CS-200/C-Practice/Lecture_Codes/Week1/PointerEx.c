#include <stdio.h>

int main()
{
    int var =10;
    int *ptr = &var;

    printf("Value of Var: %d\n", var);
    printf("Address of Var: %d\n", &var);
    printf("Value of Ptr: %d\n", ptr);
    printf("Value at address stored in ptr: %d\n", *ptr);
}