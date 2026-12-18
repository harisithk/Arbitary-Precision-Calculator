#include <stdio.h>
#include <string.h>
#include "main.h"


Status addition(Dlist** head,Dlist** tail,Dlist* tail1,Dlist* tail2);
void delete_list(Dlist** head,Dlist** tail);
Status subtraction(Dlist** head,Dlist** tail,Dlist* tail1,Dlist* tail2);
int larger(char* str1,char* str2);
Status multiplication(Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2);
Status division(Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2);
Large largeropearnd(Dlist* head1,Dlist* head2);
Status removing_pre_zeros(Dlist** head,Dlist** tail);
void insert_at_first(Dlist** head,Dlist** tail,int data);

/*Validating the inputs for addition*/
Status call_addition(char* opr1,char* opr2,Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2)
{
    if(opr1[0]=='+')
    {
        opr1++;
    }
    if(opr2[0]=='+')
    {
        opr2++;
    }
    
    Large cmp = largeropearnd(head1,head2);

    printf("Result : ");
    
    if(opr1[0]=='-' && opr2[0]=='-')
    {
        printf("-");
        addition(head,tail,tail1,tail2);
    }
    else if(opr1[0]=='-' && opr2[0]!='-')
    {

        if(cmp == operand2 || cmp == same)
        {
            subtraction(head,tail,tail2,tail1);
        }
        else
        {
            printf("-");
            subtraction(head,tail,tail1,tail2);
        }
    }
    else if(opr1[0]!='-' && opr2[0]=='-')
    {
        if(cmp == operand1 || cmp == same)
        {
            subtraction(head,tail,tail1,tail2);
        }
        else
        {
            printf("-");
            subtraction(head,tail,tail2,tail1);
        }
    }
    else
    {
        addition(head,tail,tail1,tail2);
    }
}

/*Validating the inputs for subtraction*/
Status call_subtraction(char* opr1,char* opr2,Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2)
{
    if(opr1[0]=='+')
    {
        opr1++;
    }
    if(opr2[0]=='+')
    {
        opr2++;
    }

    Large cmp = largeropearnd(head1,head2);

    printf("Result : ");

    if(opr1[0]=='-' && opr2[0]=='-')
    {
        if(cmp == operand2 || cmp == same)
        {
            subtraction(head,tail,tail2,tail1);
        }
        else
        {
            printf("-");
            subtraction(head,tail,tail1,tail2);
        }
    }
    else if(opr1[0]=='-' && opr2[0]!='-')
    {
        printf("-");
        addition(head,tail,tail1,tail2);
    }
    else if(opr1[0]!='-' && opr2[0]=='-')
    {
        addition(head,tail,tail1,tail2);
    }
    else
    {
        if(cmp == operand1 || cmp == same)
        {
            subtraction(head,tail,tail1,tail2);
        }
        else
        {
            printf("-");
            subtraction(head,tail,tail2,tail1);
        }
    }
   
}

/*Validating the inputs for Multiplication*/
Status call_multiplication(char* opr1,char* opr2,Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2)
{
    if(opr1[0]=='+')
    {
        opr1++;
    }
    if(opr2[0]=='+')
    {
        opr2++;
    }

    printf("Result : ");
   
    if((opr1[0]=='-' && opr2[0]!='-') || (opr1[0]!='-' && opr2[0]=='-'))
    {
        printf("-");
        multiplication(head,tail,head1,tail1,head2,tail2);
    }
    else
    {
        multiplication(head,tail,head1,tail1,head2,tail2); 
    }
   
}

/*Validating the inputs for division*/
Status call_division(char* opr1,char* opr2,Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2)
{
    if(opr1[0]=='+')
    {
        opr1++;
    }
    if(opr2[0]=='+')
    {
        opr2++;
    }

    if(strcmp(opr2,"0")==0 || strcmp(opr2,"-0")==0)
    return e_failure;

    Large cmp = largeropearnd(head1,head2);

    printf("Result : ");

    if(cmp == operand2)
    {
        insert_at_first(head,tail,0);
        return e_success;
    }

    if((opr1[0]=='-' && opr2[0]!='-') || (opr1[0]!='-' && opr2[0]=='-'))
    {
        printf("-");
        division(head,tail,head1,tail1,head2,tail2);
    }
    else
    {
        division(head,tail,head1,tail1,head2,tail2); 
    }
}


