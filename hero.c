#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

struct player
{
    char name[20];
    float gold;
    int lvl;
};
int main(void)
{
  struct player hero;
  strcpy(hero.name, "Alex");
  hero.gold = 50.0;
  hero.lvl = 1;
  hero.lvl++;
  hero.gold += 100.0;
  printf("Name: %s | Gold: %.2f | lvl : %d\n", hero.name, hero.gold, hero.lvl);
  return 0;
}
