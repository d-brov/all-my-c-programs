#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

struct Item
{
    char name[20];
    int price;
};
int main(void)
{
    int count;
    printf("How many items in bag?: ");
    scanf("%d", &count );
    struct Item *bag = malloc(count * sizeof(struct Item));
    for (int i = 0; i < count; i++)
    {
        printf("Item %i name: ", i + 1);
        scanf("%s", bag[i].name);
        printf("Item %i price: ", i + 1);
        scanf("%d", &bag[i].price);
    }
    printf("---YOUR BAG---");
    for (int i = 0; i < count; i++)
    {
           printf("%i. %s - %d gold", i + 1, bag[i].name, bag[i].price);
    }
    free(bag);
}

