#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num1,num2,sum; //variable  declaratons

    printf("Enter first num.:");
    scanf("%d",&num1); //input first number

    printf("Enter second num.:");
    scanf("%d",&num2); //input second number

    sum= num1 + num2; // calculate sum

    printf("sum of %d and %d is : %d\n ", num1,num2,sum);

    return 0;
}
