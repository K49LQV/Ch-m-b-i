#include <stdio.h>
int main()
{
    int h;
    printf("Enter height: ");
    scanf("%d", &h);
    for (int i = 1; i <= h; i++)
    {
        for (int s = 1; s <= h - i; s++)
        {
            printf("  ");
        }
        for (int k = 1; k <= 2 * i - 1; k++)
        {
            printf("* ");
        }

        printf("\n");
    }
    return 0;
}