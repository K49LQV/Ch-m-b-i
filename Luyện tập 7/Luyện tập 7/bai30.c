#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter a: ");
    scanf("%d", &a);
    printf("Enter b: ");
    scanf("%d", &b);
    int x = a;
    int y = b;
    while (x != y)
    {
        if (x > y)
            x = x - y;
        else
            y = y - x;
    }
    int gcd = x;
    int lcm = (a * b) / gcd;
    printf("GCD = %d\n", gcd);
    printf("LCM = %d\n", lcm);
    return 0;
}