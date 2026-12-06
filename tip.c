#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void print_banner(void)
{
    printf("=== TIP CALCULATOR ===\n");
}
float add_tip(float bill)
{
 bill = bill * 1.15;
 return bill;
}
int main(void)
{
  print_banner();
  float sum;
  printf("Enter sum: ");
  scanf("%f", &sum);
  float all = add_tip(sum);
  printf("Your total: %.2f\n", all);
  return 0;
}
