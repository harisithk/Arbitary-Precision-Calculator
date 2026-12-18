#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include "main.h"

/*Finding length of the linked list*/
uint list_len(Dlist* head)
{
    uint count=0;

    while(head!=NULL)
    {
        count++;
        head=head->next;
    }

    return count;
}

/*Finding which is large operand*/
Large largeropearnd(Dlist* head1,Dlist* head2)
{
    uint len1 = list_len(head1);
    uint len2 = list_len(head2);

    if(len1>len2)
    return operand1;
    else if(len1<len2)
    return operand2;
    else
    {
        while(head1!=NULL)
        {
            if(head1->data > head2->data)
            return operand1;
            else if(head1->data < head2->data)
            return operand2;
            head1=head1->next;
            head2=head2->next;
        }
    }
    return same;
}

/*Removing initial zeros*/
Status removing_pre_zeros(Dlist** head,Dlist** tail)
{
    if (*head == NULL || *tail == NULL)
        return e_failure;

    Dlist* temp=*head;
    while((*head)!=NULL && temp->data==0 && (*head)->next!=NULL )
    {
        (*head)=(*head)->next;
        (*head)->prev = NULL;
        free(temp);
        temp=*head;
    }
}

/*Validating Operators*/
Status validate_num(char* num)
{
    if(num==NULL || num[0]=='\0')
    return e_failure;

    for(int i=0;num[i];i++)
    {
        if( i==0 && (num[0]=='+' || num[0]=='-'))
        continue;

        if(isdigit(num[i])==0)
        {
            return e_failure;
        }
    }
    return e_success;
}

/*Printing error message for invalid inputs*/
void print_usage(char* argument)
{
    for(int i=0;i<75;i++)
    printf("=");
    printf("\n");
    printf("USAGE: %s <operand1> <operator> <operand2>\n", argument);
    printf("Note: Operands must be valid numbers.\n");
    printf("Note: Remember to wrap the '*' operator in quotes, like '*'\n");
    for(int i=0;i<75;i++)
    printf("=");
    printf("\n");
}

/*Validating operands*/
Status validate(char* opearnd1,char* operand2,char* opeartor)
{
   if(validate_num(opearnd1)==e_failure ||  validate_num(operand2)==e_failure)
   return e_failure;

   if(strcmp(opeartor,"/")==0 || strcmp(opeartor,"*")==0 || strcmp(opeartor,"+")==0 || strcmp(opeartor,"-")==0)
   {
    return e_success;
   }
   return e_failure;
}

/*Inserting the data in the first*/
void insert_at_first(Dlist** head,Dlist** tail,int data)
{
    Dlist* new= malloc(sizeof(Dlist));
    new->data = data;
    new->prev=NULL;

    if(*head==NULL && *tail==NULL)
    {
        new->next=NULL;
        *head=*tail=new;
    }
    else
    {
        (*head)->prev=new;
        new->next=*head;
        *head=new;
    }

}

/*Deleting the List*/
void delete_list(Dlist** head,Dlist** tail)
{
    if(*head==NULL && *tail==NULL)
    return;

    while((*head)->next!=NULL)
    {
        (*head)=(*head)->next;
        free((*head)->prev);
    }
    free(*tail);
    *head=*tail=NULL;

}

/*Inserting the data in the last*/
void insert_at_last(Dlist** head,Dlist** tail,int data)
{
    Dlist* new = malloc(sizeof(Dlist));
    new->data = data;
    new->next = NULL;
    if(*head == NULL && *tail==NULL)
    {
        *head=*tail=new;
        new->prev=NULL;
    }
    else
    {
        new->prev=*tail;
        (*tail)->next=new;
        *tail=new;
    }
    return;
}

void convert(Dlist** head,Dlist** tail,char* num)
{
    int i=0;
    while(num[i])
    {
        if(i==0 && (num[0]=='+' || num[0]=='-'))
        {
            i++;
            continue;
        }
        insert_at_last(head,tail,num[i++]-48);
    }
}
