#include <cs50.h>
#include <stdio.h>

int main(void)
{
    char heroinitial;
    int totalcoins;
    float mealcost;
    printf("\t===Welcome to menu===\n");
    printf("Please, enter your hero initial: ");
    scanf(" %c", &heroinitial);
    printf("OK, now enter your total copper coins: ");
    scanf("%d", &totalcoins);
    printf("And enter meal cost: \n");
    scanf("%f", &mealcost);
    int sum = totalcoins / 10;
    int end = totalcoins % 10;
    float final = mealcost * 1.15;
    printf("\t==HERO REPORT==\n");
    printf("Hero: %c\n", heroinitial);
    printf("Gold coins: %d\n", sum);
    printf("Leftovers: %d\n", end);
    printf("Meal with tip: %.2f\n", final);
    return 0;
}
