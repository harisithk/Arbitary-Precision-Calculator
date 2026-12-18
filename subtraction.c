#include <stdio.h>
#include "main.h"
#include <stdlib.h>

void insert_at_first(Dlist** head,Dlist** tail,int data);
Status removing_pre_zeros(Dlist** head,Dlist** tail);

/*Subtracting the inputs*/
Status subtraction(Dlist** head,Dlist** tail,Dlist* tail1,Dlist* tail2)
{

    if(tail1==NULL || tail2==NULL)
    return e_failure;

    int res=0;
    Dlist* temp;
    while(tail1!=NULL)  
    {
        if(tail2==NULL)
        {
            if(tail1->data==-1)
            {
                tail1->data=9;
                temp=tail1->prev;
                if(temp==NULL)
                    return e_failure;
                temp->data--;
            }
            res=tail1->data;
            tail1=tail1->prev;
            insert_at_first(head,tail,res);
            continue;
        }
        else if(tail1->data >= tail2->data)
        {
            res=tail1->data-tail2->data;
        }
        else
        {
            tail1->data=tail1->data+10;
            temp=tail1->prev;
            if(temp==NULL)
                return e_failure;
            temp->data--;
            res=tail1->data-tail2->data;
        }
        tail1=tail1->prev;
        tail2=tail2->prev;
        insert_at_first(head,tail,res);
    }

    removing_pre_zeros(head,tail);
}