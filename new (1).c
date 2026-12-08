#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int code = 0;
    int optionc = 0;
    char size;
    float cash = 0;
    do
    {
        printf("Enter your ID barista code: ");
        scanf("%d", &code);
    }
    while (code != 1111);
    printf("==Welcome!==\n");
    printf("Choose option:\n 1. Cofe\n 2. Desert\n 3. Check sum\n 4. Exit\n");
    scanf("%d", &optionc);
    switch (optionc)
    {
        case 1:
        {
            printf("How many cups do u want? ");
            scanf("%d", &optionc);
            if (optionc >= 5)
            {
                float summ = optionc * 0.9;
                float total = summ * 3.5;
                printf("Your price is: %.2f\n", total);
                cash += total;
                break;
            }
            else
            {
                float total = optionc * 3.5;
                printf("Your price is:  %.2f\n", total);
                cash += total;
                break;
            }
        }
        case 2:
        {
            printf("OK, size?(S/L): ");
            scanf(" %c", &size);
            if (size == 'L' || size == 'l')
            {
                printf("Your price is 6.0$\n");
            }
            else if (size == 'S' || size == 's')
            {
                printf("Your price is 4.20$\n");
            }
            else
            printf("///Error///\n");
        }
        case 3:
        {
             printf("Your total is: %.2f\n", cash);
        }
        case 4:
        {
            for (int num = 5; num >= 1; num--)
            {
                printf("Closing step %d...\n", num);
            }
            printf("Total: %.2f\n, Bye!", cash);
        }
     }
     return 0;
}
