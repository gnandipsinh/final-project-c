#include <stdio.h>

int check(int num)
{
    if (num % 3 == 0 && num % 5 == 0)
    {
        printf("Number is divisible by both 3 and 5\n");
    }
    else
    {
        printf("Number is NOT divisible by both 3 and 5\n");
    }
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    check(num);

    return 0;
}