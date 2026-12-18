#include <stdio.h>
#include <stdlib.h>
#include "main.h"
#include <string.h>

void insert_at_first(Dlist** head,Dlist** tail,int data);
void delete_list(Dlist** head,Dlist** tail);
Status addition(Dlist** head,Dlist** tail,Dlist* tail1,Dlist* tail2);
Status removing_pre_zeros(Dlist** head,Dlist** tail);

/*Multiplicating the inputs*/
Status multiplication(Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2)
{
    Dlist* head_ans1 = NULL;
    Dlist* tail_ans1 = NULL;
    Dlist* head_ans2=NULL;
    Dlist* tail_ans2=NULL;
    Dlist* temp1 = tail1;
    int i=0,sum=0,carry=0;
    while(tail2!=NULL)
    {
        head_ans2=*head;
        tail_ans2=*tail;
        *head=NULL;
        *tail=NULL;
        tail1=temp1;
        for(int j=0;j<i;j++)
        {
         insert_at_first(&head_ans1,&tail_ans1,0);
        }
        while(tail1 || carry)
        {
            sum=carry;
            if(tail1)
            {
                sum=sum+(tail1->data*tail2->data);
                tail1=tail1->prev;
            }
            carry=sum/10;
            sum=sum%10; 
            insert_at_first(&head_ans1,&tail_ans1,sum);  
        }
        addition(head,tail,tail_ans1,tail_ans2);
        delete_list(&head_ans1,&tail_ans1);
        delete_list(&head_ans2, &tail_ans2);
        tail2=tail2->prev;
        i++;
    } 

    removing_pre_zeros(head,tail);

    return e_success;
}

