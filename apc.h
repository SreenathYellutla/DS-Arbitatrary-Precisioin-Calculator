#ifndef APC_H
#define APC_H


#define SUCCESS 0
#define FAILURE -1
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include <ctype.h>
#include<stdarg.h>

typedef struct node
{
	struct node *prev;
	int data;
	struct node *next;
}Dlist;

/* Include the prototypes here */

/*store the operands into the list */
int digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,char *argv[],int *flag1,int *flag2);

/*Addition */
int addition(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

/*subtraction*/
int subtraction(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,int flag);

/*Multiplication*/
int multiplication(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

/*Division */
int division(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

int evaluation(int argc,char *argv[]);

int insert_first(Dlist **headR,Dlist **tailR,int data);
int delete_first(Dlist **headR,Dlist **tailR);
int count_nodes(Dlist **head);
int listcompare(Dlist **head1,Dlist **head2,int* flag);
//multiplication
int delete_list(Dlist **head,Dlist **tail);
void print_list(Dlist *head,Dlist *tail);
int insert_last(Dlist **head, Dlist **tail, int data);
void addition_call(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,int flag1,int flag2);
void subtraction_call(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,int flag1,int flag2);
void multiplication_call(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,int flag1,int flag2);
void division_call(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,int flag1,int flag2);
#endif
