#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <stdlib.h>

int main(int argc, string argv[])
{
    if (argc == 2)
    {
       int total = 0;
       printf("Player: %s Tag: %c\n", argv[1], argv[1][0]);
       int points[3];
       for (int i = 0; i < 3; i++)
       {
        printf("Enter your points for the LVL %i: \n", i + 1);
        scanf("%d", &points[i]);
        total += points[i];
       }
       printf("Total points: %d\n", total);
    }
    else
    {
       printf("Usage: ./game nickname\n");
    }
    return 0;
}


