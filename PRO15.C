#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num,i;
    int fact=1;

    printf("Enter the positive integer==");
    scanf("%d",&num);

    for(i=1; i<=num; i++)

    {
      fact=fact*i;
    } printf("Factorial of %d=%d\n",num,fact);


    return 0;
}
