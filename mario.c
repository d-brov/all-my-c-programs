#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int assis;
    do{assis = get_int("Height: ")} while(assis < 1);
    for(int x = 0; x < assis; x++)
    {
        for(int z = 0; z < assis - x - 1; z++)
        printf(" ");
        for(int y = 0; y <= x; y++)
        printf("#");
        printf("\n");
    }
}
