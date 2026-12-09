#include <cs50.h>
#include <stdio.h>

int main(void)
{
    float cupprice;
    int cups;
    printf("Tell me the cup price ");
    scanf("%f", &cupprice);
    printf("And now tell me how many cups do you want? ");
    scanf("%d", &cups);
    float sum = cupprice * cups;
    printf("--- RECEIPT ---\n");
    printf("\tCups: %d\n", cups);
    printf("\tTotal: %.2f\n", sum);
    return 0;
}
