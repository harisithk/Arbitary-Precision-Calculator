#include <stdio.h>
#include <stdlib.h>
#include "main.h"
#include <string.h>

Status subtraction(Dlist** head,Dlist** tail,Dlist* tail1,Dlist* tail2);
void insert_at_last(Dlist** head,Dlist** tail,int data);
void delete_list(Dlist** head,Dlist** tail);
Status removing_pre_zeros(Dlist** head,Dlist** tail);
Large largeropearnd(Dlist* head1,Dlist* head2);


/*Dividing the inputs*/
Status division(Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2)
{
    unsigned int count;
    Dlist* head_opearnd1=NULL;
    Dlist* tail_operand1=NULL;
    Dlist* head_answer=NULL;
    Dlist* tail_answer=NULL;
    while(head1!=NULL)
    {
        insert_at_last(&head_opearnd1,&tail_operand1,head1->data);
        count=0;
        removing_pre_zeros(&head_opearnd1,&tail_operand1);

        while(1)
        {
            Large cmp = largeropearnd(head_opearnd1,head2);
            if(cmp == operand1 || cmp == same)
            {
                count++;
                subtraction(&head_answer,&tail_answer,tail_operand1,tail2);

                delete_list(&head_opearnd1,&tail_operand1);

                head_opearnd1 = head_answer;
                tail_operand1 = tail_answer;

                head_answer = NULL;
                tail_answer = NULL;
            }
            else
            {
                break;
            }
        }

        insert_at_last(head,tail,count);
        head1=head1->next;
    }
    removing_pre_zeros(head,tail);
    return e_success;
}