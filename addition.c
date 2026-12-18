#include <stdio.h>
#include "main.h"

void insert_at_first(Dlist** head,Dlist** tail,int data);

/*Adding the inputs*/
Status addition(Dlist** head,Dlist** tail,Dlist* tail1,Dlist* tail2)
{
    int sum=0;
    int carry=0;
    while(tail1!=NULL || tail2!=NULL || carry!=0)
    {
        sum=carry;
        carry=0;

        if(tail1!=NULL)
        {
            sum=sum+(tail1->data);
            tail1=tail1->prev;
        }

        if(tail2!=NULL)
        {
            sum=sum+(tail2->data);
            tail2=tail2->prev;
        }

        carry=sum/10;

        sum=sum%10;

        insert_at_first(head,tail,sum);
    }
}