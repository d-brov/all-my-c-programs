#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <stdlib.h>

int main(void)
{
    int items;
    printf("How many items?: ");
    scanf("%d", &items);
    int *prices = malloc(items * sizeof(int));
    for (int i = 0; i < items; i++)
    {
        printf("Enter price %i: ", i + 1);
        scanf("%d", &prices[i]);
    }
    int total = 0;
    for (int i = 0; i < items; i++)
    {
         total += prices[i];
    }
    printf("Total: $%d\n", total);
    free(prices);
    return 0;
}

