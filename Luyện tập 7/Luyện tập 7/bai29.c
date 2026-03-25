#include <stdio.h>
#include <stdbool.h>
bool isPrime(int x)
{
    if (x < 2)
        return false;
    for (int i = 2; i * i <= x; i++)
    {
        if (x % i == 0)
            return false;
    }
    return true;
}
int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    int count = 0;
    int num = 2;
    while (count < n)
    {
        if (isPrime(num))
        {
            printf("%d ", num);
            count++;
        }
        num++;
    }
    return 0;
}