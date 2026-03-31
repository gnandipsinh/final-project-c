

#include <stdio.h>

int main()
{
    int num, first, last, sum;

    printf("Enter a first number  : ");
    scanf("%d", &first);

    printf("Enter a second number : ");
    scanf("%d", &num);

    printf("Enter a third number  : ");
    scanf("%d", &last);

   

    sum = first + last;

    printf("First digit = %d\n",first);
    printf("Last digit = %d\n",last);
    printf("Sum = %d\n", sum);

    return 0;
}