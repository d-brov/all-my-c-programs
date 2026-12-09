#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

//trying to format my code so it doesn't look like trash... also finally working w files
int main(void)
{
    FILE *file = fopen("diary.txt", "a");

    if (file == NULL)
    {
        return 1;
    }
    char name[20];
    int score;
    printf("Enter name: ");
    scanf("%s", name);

    printf("Enter score: ");
    scanf("%d", &score);

    fprintf(file,"Player name: %s | Score: %d\n", name, score);
    fclose(file);

    printf("Saved!\n");
    return 0;
}

