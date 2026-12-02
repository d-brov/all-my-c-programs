#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int age;
    char blood;
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("And also enter your blood type (A, B, or O)");
    scanf(" %c", &blood);
    printf("\t===YOUR DATA===\n \tAge: %d\n \tBlood: %c\n", age, blood);
    return 0;
}
