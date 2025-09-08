#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr [3];
    int i,sum=0;

    printf(" Enter 3 numbers :\n");
     for(i=0; i<3; i++)

    {
        scanf("%d", &arr [i]);
    }

    for(i=0; i<3; i++)

    {
        sum = sum + arr [i];
    }

    printf("sum of all numbers = %d \n ", sum);

    return 0;
}
