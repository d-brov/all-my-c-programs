#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <stdlib.h>

struct Hero
{
    int hp;
    int gold;
};
void drink(int *hp)
{
    *hp += 50;
}
int main(int argc, char *argv[])
{
  if (argc != 2)
  {
    printf("Usage: ./dungeon HeroName\n");
    return 1;
  }
  if (argc == 2)
  {
    struct Hero player;
    player.hp = 100;
    player.gold = 0;
    printf("Heya, %s\n", argv[1]);
    for (int i = 0; i < 3; i++)
    {
        int choice;
        printf("Location num: %i\nChoose action: 1 - fight, 2 - heal\n", i + 1);
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
        {
            player.hp -= 25;
            player.gold += 50;
            printf("You won monster! Your status:\nHP: %d\nGold: %d\n", player.hp, player.gold);
            break;
        }
            case 2:
        {
            drink(&player.hp);
            printf("You used special drink!\nHP: %d\n", player.hp);
            break;
        }
        }
        if (player.hp <= 0)
        {
            printf("==GAME OVER==");
        }
    }
    printf("===FINAL RESULTS:===\nYOUR HP: %d\nYOUR GOLD: %d\n", player.hp, player.gold);
  }
  return 0;
}
