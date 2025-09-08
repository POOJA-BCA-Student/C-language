#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num;
    int reversed;

    printf("Enter a number ::");
    scanf("%d",&num);

    while (num > 0)

    {

    int digit = num % 10 ;
    reversed  = reversed*10 + digit;
         num  = num/10;

    }

    printf("Reversed number = %d ", reversed);

    return 0;
}
