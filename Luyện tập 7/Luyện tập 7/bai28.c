#include <stdio.h>
int main()
{
    int h;
    printf("Enter height: ");
    scanf("%d", &h);
    for (int i = 1; i <= h; i++)
    {
        for (int s = 0; s < h - i; s++)
        {
            printf(" ");
        }
        if (i == 1)
        {
            printf("*");
        }
        else if (i == h)
        {
            for (int j = 0; j < i; j++)
            {
                printf("* ");
            }
        }
        else
        {
            printf("*");
            for (int j = 0; j < (i - 1) * 2 - 1; j++)
            {
                printf(" ");
            }
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
