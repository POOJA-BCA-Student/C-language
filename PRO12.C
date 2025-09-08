#include <stdio.h>
#include <stdlib.h>

int main()
{
    int start,end,p1,p2;

    printf("Enter the starting number ::");
    scanf("%d",&start);

    printf("Enter the ending number ::");
    scanf("%d",&end);

    for(p1=start; p1<=end; p1++)

    {
        printf("\n Multiplication Table of %d:\n",p1);
        for(p2=1; p2<=10; p2++)

    {
        printf("%d x %d = %d\n ", p1,p2,p1*p2);
    }

    }
    return 0;
}
