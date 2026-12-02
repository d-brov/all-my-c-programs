#include <cs50.h>
#include <stdio.h>

int main(void)
{
    char grade;
    int apples;
    printf("What grade are your apples?: ");
    scanf(" %c", &grade);
    printf("How many apples do you have?: ");
    scanf("%d", &apples);
    int boxes = apples / 10;
    int leftovers = apples % 10;
    leftovers++;
    printf("=== HARVEST ===\n");
    printf("\tGrade: %c\n", grade);
    printf("\tFull boxes: %d\n", boxes);
    printf("\tApples left: %d\n", leftovers);
    return 0;
}
