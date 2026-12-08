#include <cs50.h>
#include <stdio.h>

int main(void)
{
int price;
int sum = 0;
do
{
   printf("\t==Enter your numbers until done!==: ");
   scanf("%d", &price);
   sum = sum + price;
}
while (price != 0);

printf("Final cost: %d\n", sum);
return 0;
}
