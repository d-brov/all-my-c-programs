#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

struct Habit
{
    char habit[30];
    int complete;
};
int main(void)
{
    int count;
    printf("How many habits for this day? ");
    scanf("%d", &count);
    struct Habit *list = malloc(count * sizeof(struct Habit));
    for (int i = 0; i < count; i++)
    {
        printf("Enter name: ");
        scanf("%s", list[i].habit);
        printf("Done? (1-ya,2-nah): ");
        scanf("%d", &list[i].complete);
    }
    FILE *file = fopen("habits_log.txt", "a");
    if (file == NULL)
    {
        free(list);
        return 1;
    }

    int xp = 0;
    for (int i = 0; i < count; i++)
    {
    if (list[i].complete == 1)
    {
        xp += 50;
    }
    else
    {
       //prob nothing idk
    }
    }
    fprintf(file, "Total XP: %d\n---\n", xp);
    fclose(file);
    printf("Saved! You earned %d XP\n", xp);
    free (list);
    return 0;
}
