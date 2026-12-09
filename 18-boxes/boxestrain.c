#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <stdlib.h>

struct Box
{
   int value;
   struct Box *next;
};
int main(void)
{
   struct Box *onebox = malloc(sizeof(struct Box));
   onebox->value = 77;
   onebox->next = NULL;

   struct Box *twobox = malloc(sizeof(struct Box));
   twobox->value = 88;
   twobox->next = NULL;

   onebox->next = twobox;  //that is so hard to understand actually

   printf("%d\n", onebox->value);
   printf("%d\n", onebox->next->value);

   free(onebox);
   free(twobox);
}
