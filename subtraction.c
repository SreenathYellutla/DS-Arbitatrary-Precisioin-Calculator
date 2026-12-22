#include "apc.h"

int subtraction(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,int flag)
{
	/* Definition goes here */

	if(*head1==NULL && *head2==NULL)return FAILURE;
	
	else if(*head1==NULL && *head2!=NULL){
		*headR=*head2;
		*tailR=*tail2;
		if(flag){
			(*headR)->data*=(-1);
		}
		return SUCCESS;
	}
	else if(*head1!=NULL && *head2==NULL){
		*headR=*head1;
		*tailR=*tail1;
		if(flag){
			(*headR)->data*=(-1);
		}
		return SUCCESS;
	}

	Dlist* temp1=*tail1;
	Dlist* temp2=*tail2;
	int borrow=0;
	while(temp1!=NULL && temp2!=NULL){
		int sub;
		if(temp1->data >= temp2->data+borrow){
			
			sub=temp1->data - temp2->data-borrow;
			borrow=0;
		}
		else{
			sub=(temp1->data+10)-temp2->data-borrow;
			borrow=1;

		}
		temp1=temp1->prev;
		temp2=temp2->prev;
		insert_first(headR,tailR,sub);
	}

	//if 1st list is not empty and second list  is empty
	if(temp1!=NULL){
		while(temp1!=NULL){
			
			int sub=temp1->data-borrow;
			if(sub < 0)
        	{
            	sub += 10;
            	borrow = 1;
        	}
        	else
        	{
            	borrow = 0;
        	}

			temp1=temp1->prev;
			insert_first(headR,tailR,sub);
		}
	}	
	//if 1st list is empty and 2nd list  is not empty
	if(temp2!=NULL){
		while(temp2!=NULL){
			int sub=temp2->data-borrow;
			if(sub < 0)
        	{
            	sub += 10;
            	borrow = 1;
        	}
        	else
        	{
            	borrow = 0;
        	}	
			temp2=temp2->prev;
			insert_first(headR,tailR,sub);
		}
	}	
	//if the result is 0, delete the first node
	if((*headR)->data==0){
		delete_first(headR,tailR);
	}
	if((*headR)==NULL){
		printf("0");
		return 1;
	}

	//if the result is negative, multiply the first node by -1
	if(flag){
		(*headR)->data*=(-1);
	}

	return 0;
}
