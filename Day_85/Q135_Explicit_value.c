/*
Day: 85
Date: 2026-11-05
 Q135 (Enum)
Assign explicit values starting from 10 and print them.*/

#include <stdio.h>

enum Numbers
{
    A = 10,
    B,
    C
};

int main()
{
    printf("A=%d\n", A);
    printf("B=%d\n", B);
    printf("C=%d\n", C);

    return 0;
}