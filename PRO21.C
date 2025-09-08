#include <stdio.h>
#include <stdlib.h>

int main()
{
    char name [50];
    int phone [10];
    int choice;

    printf("Enter yuor name :");
    scanf("%s",name);

    printf("Enter yuor phone number :");
    scanf("%s",phone);

    printf("\n SELECT THE FOOD DISH \n");

    printf("1.Indian food   \n ");
    printf("2. Thai food    \n ");
    printf("3. Rajstani food\n ");
    printf("4. Mexican food \n ");

    printf("\n Hello %s \n ", name );

    if(choice ==1)
    printf("your selected food dish is Indian food \n");

    else if(choice ==2)
    printf("your selected food dish is Thai food \n ");

    else if(choice ==3)
    printf("your selected food dish is Rajstani food \n ");

    else if(choice ==4)
    printf("your selected food dish is Mexican food \n ");

    else
    printf("Invalid choice please  select a valid dish \n");

    printf("THANK YOU....!!\n");

    return 0;
}
