/* HARISITH.K
   26015B_254
   Arbitary Precision Calculator 
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "main.h"

/* Function prototype for all operations*/
Status validate(char* opearnd1,char* operand2,char* opeartor);
void convert(Dlist** head,Dlist** tail,char* num);
void print_usage(char* argument);
Status addition(Dlist** head,Dlist** tail,Dlist* tail1,Dlist* tail2);
void delete_list(Dlist** head,Dlist** tail);
Status subtraction(Dlist** head,Dlist** tail,Dlist* tail1,Dlist* tail2);
int larger(char* str1,char* str2);
Status multiplication(Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2);
Status division(Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2);
Large largeropearnd(Dlist* head1,Dlist* head2);
Status removing_pre_zeros(Dlist** head,Dlist** tail);
Status call_addition(char* opr1,char* opr2,Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2);
Status call_subtraction(char* opr1,char* opr2,Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2);
Status call_multiplication(char* opr1,char* opr2,Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2);
Status call_division(char* opr1,char* opr2,Dlist** head,Dlist** tail,Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2);


/*Printing the linked list data*/
void print_list(Dlist* head)
{
    while(head!=NULL)
    {
        printf("%d",head->data);
        head=head->next;
    }
    printf("\n");
}


int main(int argc,char* argv[])
{
    if(argc!=4)
    {
        printf("Error Message : No. of arguments are wrong!!\n");
        print_usage(argv[0]);
        return 0;
    }

    if(validate(argv[1],argv[3],argv[2])==e_failure)
    {
        printf("Error Message : Arguments are wrong!!\n");
        print_usage(argv[0]);
        return 0;
    }
    Dlist* head1=NULL;
    Dlist* tail1=NULL;
    Dlist* head2=NULL;
    Dlist* tail2=NULL;

    convert(&head1,&tail1,argv[1]);
    convert(&head2,&tail2,argv[3]);

    removing_pre_zeros(&head1,&tail1);
    removing_pre_zeros(&head2,&tail2);

    Dlist* head_ans=NULL;
    Dlist* tail_ans=NULL;

    printf("Operand->1 : %s\n",argv[1]);
    printf("Opeartor : '%s'\n",argv[2]);
    printf("Opearnd->2 : %s\n",argv[3]);

    Status check ;
 

    switch(argv[2][0])
    {
        case '+':
            call_addition(argv[1],argv[3],&head_ans,&tail_ans,head1,tail1,head2,tail2);
            break;
        case '-':
            call_subtraction(argv[1],argv[3],&head_ans,&tail_ans,head1,tail1,head2,tail2);
            break;
        case '*':
            call_multiplication(argv[1],argv[3],&head_ans,&tail_ans,head1,tail1,head2,tail2);
            break;
        case '/':
            check = call_division(argv[1],argv[3],&head_ans,&tail_ans,head1,tail1,head2,tail2);
            if(check == e_failure)
            {
                printf("Error Message : Invalid division operation : Divide by zero is not allowed!!\n");
                return e_failure;
            }
            break;
    }

    print_list(head_ans);
    delete_list(&head_ans,&tail_ans);


}
