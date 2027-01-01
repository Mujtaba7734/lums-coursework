#include <stdio.h>

int func1(long a, long b)
{
    b= b << 3;
    long x = a;    //! %rax = x
    x = x >> 2;
    b = b - x;

    long t1 = 60 + a + 2*b;   //! %r8 = t1
    x = 30 + b + a;
    long t2 = x;   //! %rdx = t2
    long t3 = t2;  //! %rcx = t3
    t3 = t3 >> 2; 
    x = t3 * 8;
    x = x - t3;
    x = x - t1;
    x = x >> 3; 
    t2 = t2 >> 3;
    int x = (int)x - (int)t2;

    return x;
}

int func2(short c, int d, int e) 
{
    int temp;  //! %ecx = temp
    if (c > 25)
    {
        if (c > 99)
        {
            temp = 1;
            if (d > 10)
            {
                temp = 2;
                if (e > 35)
                {
                    int t1 = d;
                    t1 = t1 >> (char)temp;  //! sarl %cl, %eax
                    return t1;
                }
                else
                {
                    d = d + d;
                    int t2 = d;  //! %eax = d
                    return t2 * temp;
                }
            }
            else
            {
                d = d + d;
                int t2 = d;  //! %eax = d
                return t2 * temp;
            }
        }
        else
        {
            temp = 6;
            if (d <= 14)
            {
                temp = 3;
                d = d + d;
                int t2 = d;  //! %eax = d
                return t2 * temp;
            }
            else
            {
                if (e > 35)
                {
                    int t1 = d;
                    t1 = t1 >> (char)temp;
                    return t1;
                }
                else
                {
                    d = d + d;
                    int t2 = d;  //! %eax = d
                    return t2 * temp;
                }
            }
        }
    }
    else
    {
        temp = 2;
        if (d > 33)
        {
            temp = 4;
            if (e > 35)
                {
                    int t1 = d;
                    t1 = t1 >> (char)temp;
                    return t1;
                }
                else
                {
                    d = d + d;
                    int t2 = d;  //! %eax = d
                    return t2 * temp;
                }
        }
        else
        {
            if (e > 35)
                {
                    int t1 = d;
                    t1 = t1 >> (char)temp;
                    return t1;
                }
                else
                {
                    d = d + d;
                    int t2 = d;  //! %eax = d
                    return t2 * temp;
                }
        }
    }
    /* TODO: Convert the assembly code for this function to C */
}

int func3(int f)
{
    int x = 0 //! %eax = x
    int y = 0 //! %ecx = y
    int i = 0 //! %edx = i

    while (i <= f)
    {
        if (i&1)
        {
            int t1 = i;  //! %esi = t1
            t1 = t1 * i; 
            t1 = t1 * i;
            x = x + t1;
        }
        else
        {
            int t1 = i;
            t1 = t1 * i;
            y = y + t1;
        }
        i = i + 1;
    }

    if (x > y)
    {
        x = x >> 2;
        return x;
    }
    else
    {
        return y + 2;
    }
}