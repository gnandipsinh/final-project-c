
#include <stdio.h>
#include <ctype.h>

void count(char str[])
{
    int count[26] = {0};
    int i;
    char ch;

    for (i = 0; str[i] != '\0'; i++)
    {
        ch = tolower(str[i]);

    }

    printf("Consonant counts:\n");
    for (i = 0; i < 26; i++)
    {
        if (count[i] > 0)
        {
            ch=ch+32;
           
        }
    }
}

int main()
{
    char sentence[100];

    printf("Enter a sentence: ");
    scanf("%s", sentence);

    count(sentence);
    return 0;
}
