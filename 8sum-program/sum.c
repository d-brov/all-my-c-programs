#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int num[4] = {5, 10, 15, 20};
    int sum = 0;
    for (int i = 0; i < 4; i++)
    {
        sum = sum + num[i];
    }
    printf("Sum is: %d\n", sum);
    return 0;
}
