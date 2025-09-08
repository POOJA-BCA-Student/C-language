#include <stdio.h>
#include <stdlib.h>

int main()
{
    int  marks;

    printf(" enter your marks:");
    scanf("%d",&marks);

    if(marks >= 90)

    {
        printf("grade A\n");
    }
    else if
        (marks >= 75)

    {
        printf("grade B\n");
    }
    else if
        (marks >= 50)

    {
        printf("grade C\n");
    }
    else if
        (marks >= 33)

    {
        printf("grade D\n");
    }
    else

    {
        printf("FAIL\n\n");
    }

    return 0;
}
