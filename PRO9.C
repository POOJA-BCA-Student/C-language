#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num1,num2,i;

    printf("Enter first num. ::");
    scanf("%d",&num1);

    printf("Enter second num. ::");
    scanf("%d",&num2);

    printf("\nNumber from %d to %d :\n",num1,num2);

    for ( i=num1; i<=num2; i++)
    {
        printf("%d\n",i);
    }
    return 0;
}
