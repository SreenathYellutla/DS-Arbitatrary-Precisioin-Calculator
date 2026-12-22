#include "apc.h"

int addition(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR)
{
	/* Definition goes here */
	if(*head1==NULL && *head2==NULL)return FAILURE;
	else if(*head1==NULL && *head2!=NULL){
		*headR=*head2;
		*tailR=*tail2;
		return SUCCESS;
	}
	else if(*head1!=NULL && *head2==NULL){
		*headR=*head1;
		*tailR=*tail1;
		return SUCCESS;
	}

	Dlist* temp1=*tail1;
	Dlist* temp2=*tail2;
	int carry=0;
	while( temp1!=NULL && temp2!=NULL){
		int sum=carry;
		if(temp1!=NULL){
			sum+=temp1->data;
			temp1=temp1->prev;
		}
		if(temp2!=NULL){
			sum+=temp2->data;
			temp2=temp2->prev;
		}

		
		int rem=sum%10;
		insert_first(headR,tailR,rem);
		carry=sum/10;
		
	}
	//if 1st list is not empty and second list  is empty
	if(temp1!=NULL){
		while(temp1!=NULL){
			
			int sum=temp1->data+carry;
			int rem=sum%10;
			carry=sum/10;
			temp1=temp1->prev;
			insert_first(headR,tailR,rem);
		}
		
	}	

	//if 1st list is empty and 2nd list  is not empty
	if(temp2!=NULL){
		while(temp2!=NULL){
			
			int sum=temp2->data+carry;
			int rem=sum%10;
			carry=sum/10;

			temp2=temp2->prev;
			insert_first(headR,tailR,rem);
			
		}
		
	}

	// if carry  is 1 we add 1 in list
	if(carry){
		insert_first(headR,tailR,carry);
	}
	
	return 0;
}
