
🔹 Q1 link: https://onlinegdb.com/M7zLVqCGb2

🔹 Q2 link:https://onlinegdb.com/d4gAQqFZ4

🔹 Q3 link: https://onlinegdb.com/XmIfZctIw

🔹 Q4 link: https://onlinegdb.com/yR-pWUDda

🔹 Q5 link: https://onlinegdb.com/0Su7OKJet




📘 C Programming Practical Programs

This repository contains a collection of basic C programming practicals.
These programs help in understanding fundamental concepts such as input/output, conditions, loops, arrays, pointers, and string handling.

📂 Programs Included
🔹 1. Sum of First and Last Number
📌 Description

This program takes three numbers as input and calculates the sum of the first and last numbers.

💻 Code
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

    printf("First digit = %d\n", first);
    printf("Last digit = %d\n", last);
    printf("Sum = %d\n", sum);

    return 0;
}

▶️ Sample Output
Enter a first number  : 2
Enter a second number : 5
Enter a third number  : 8
First digit = 2
Last digit = 8
Sum = 10

💡 Concepts

Variables

Input/Output

Arithmetic Operations

🔹 2. Consonant Counter

📌 Description

This program counts the number of consonants in a given string.

💻 Code
#include <stdio.h>
#include <ctype.h>

void count(char str[])
{
    int i;
    char ch;
    int consonants = 0;

    for (i = 0; str[i] != '\0'; i++)
    {
        ch = tolower(str[i]);

        if (ch >= 'a' && ch <= 'z')
        {
            if (!(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'))
            {
                consonants++;
            }
        }
    }

    printf("Total consonants = %d\n", consonants);
}

int main()

{
    char sentence[100];

    printf("Enter a sentence: ");
    scanf("%s", sentence);

    count(sentence);
    return 0;
}

▶️ Sample Output
Enter a sentence: hello
Total consonants = 3

💡 Concepts

Strings

Character handling

Functions

🔹 3. Divisibility Check (3 & 5)

📌 Description

This program checks whether a number is divisible by both 3 and 5.

💻 Code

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

▶️ Sample Output

Enter a number: 15

Number is divisible by both 3 and 5

💡 Concepts

Functions

Conditional statements

Modulus operator

🔹 4. Sum of Two Arrays Using Pointers

📌 Description

This program adds two arrays using pointer arithmetic.

💻 Code

#include <stdio.h>

int main()
{
    int n, i;
    int arr1[50], arr2[50], sum[50];
    int *p1, *p2, *ps;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements of first array:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }

    printf("Enter elements of second array:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr2[i]);
    }

    p1 = arr1;
    p2 = arr2;
    ps = sum;

    for (i = 0; i < n; i++)
    {
        *(ps + i) = *(p1 + i) + *(p2 + i);
    }

    printf("Sum of two arrays:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", sum[i]);
    }

    return 0;
}

▶️ Sample Output

Enter number of elements: 3

Enter elements of first array:
1 2 3
Enter elements of second array:
4 5 6

Sum of two arrays:
5 7 9

💡 Concepts

Arrays

Pointers

Pointer arithmetic

🔹 5. Number Pattern Program

📌 Description

This program prints a number pattern using nested loops.

💻 Code

#include <stdio.h>

int main()
{
    int i, j, k;

    for (i = 10; i >= 6; i--)
    {
        for (k = 10; k > i; k--)
        {
            printf(" _");
        }

        for (j = i; j >= 6; j--)
        {
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}

▶️ Sample Output

10 9 8 7 6
 _9 8 7 6
 _ _8 7 6
 _ _ _7 6
 _ _ _ _6
 
💡 Concepts

Nested loops

Pattern printing


<img width="1913" height="999" alt="Screenshot 2026-03-31 153338" src="https://github.com/user-attachments/assets/8f66af8f-0913-4b92-99b7-937afd750dd3" />
