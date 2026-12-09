#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

struct Loot
{
    char name[20];
    int value;
};
int main(void)
{
    int count;
    printf("How many loot items? ");
    scanf("%d", &count);
    struct Loot *items = malloc(count * sizeof(struct Loot));
    for (int i = 0; i < count; i++)
    {
        printf("Enter name N%i item: ", i + 1);
        scanf("%s", items[i].name);
        printf("Enter value N%i item: ", i + 1);
        scanf("%d", &items[i].value);
    }
    int maxindex = 0;
    for (int i = 0; i < count; i++)
    {
        if (items[i].value > items[maxindex].value)
        {
            maxindex = i;
        }
    }
    printf("Most valuable loot: %s (%d gold)\n", items[maxindex].name, items[maxindex].value);
    free(items);
    return 0;
}

