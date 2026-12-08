#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <stdlib.h>

void add_bonus(int *ptr)
{
    *ptr += 50;
}
int main()
{
    int score = 200;
    add_bonus(&score);
    printf("Score: %d\n", score);
    return 0;
}


