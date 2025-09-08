#include <stdio.h>
#include <stdlib.h>

int main()
{
    int length,width,area;

    printf("Enter length & width== ");
    scanf("%d %d",&length,&width);

    area= length*width;
    printf("area=%d",area);

    return 0;
}
