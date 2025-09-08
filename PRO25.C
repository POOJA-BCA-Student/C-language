#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[3],i;

     printf("Enter 3 numbers :\n");
     for(i=0; i<3; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Array in reverse order:\n");
    for(i=2; i>=0; i--)
    {
        printf("%d", &arr[i]);
    }

    return 0;
}


