#include <stdio.h>
#include <stdlib.h>

int main()
{
    char ch1, ch2;

    printf("Enter first character ::");
    scanf(" %c", &ch1);

    printf("Enter second character ::");
    scanf(" %c", &ch2);

    printf("\n characters from %c to %c ;\n",ch1,ch2);

    for(char c=ch1; c<=ch2; c++)

    {
        printf("%c \n", c);
    }
    return 0;
}
