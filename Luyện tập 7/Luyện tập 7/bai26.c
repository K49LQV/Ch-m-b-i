#include <stdio.h>
int main()
{
    int h;
    printf("Enter height: ");
    scanf("%d", &h);
    for (int i = 1; i <= h; i++)
    {
        if (i == 1)
        {
            printf("*\n");
        }
        else if (i == h)
        {
            for (int j = 1; j <= h; j++)
            {
                printf("* ");
            }
            printf("\n");
        }
        else
        {
            printf("*");
            for (int j = 1; j <= i - 2; j++)
            {
                printf(" ");
            }
            printf(" *\n");
        }
    }
    return 0;
}