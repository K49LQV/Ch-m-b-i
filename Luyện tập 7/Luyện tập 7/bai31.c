#include <stdio.h>
int main()
{
    int n;
    int bits[32];
    int count = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n == 0)
    {
        printf("Binary: 0\n");
        return 0;
    }
    int temp = n;
    while (temp > 0)
    {
        bits[count] = temp % 2;
        temp /= 2;
        count++;
    }
    printf("Binary: ");
    for (int i = count - 1; i >= 0; i--)
    {
        printf("%d", bits[i]);
    }
    printf("\n");
    return 0;
}