#ifndef MAIN_H
#define MAIN_H

/*STRUCTURE DECLARATIONs*/

typedef struct Double_Linked_List
{
    struct Double_Linked_List* prev;
    int data;
    struct Double_Linked_List* next;
}Dlist;

typedef enum state
{
    e_success,
    e_failure
}Status;

typedef enum larger 
{
    operand1,
    operand2,
    same
}Large;

typedef unsigned int uint;

#endif