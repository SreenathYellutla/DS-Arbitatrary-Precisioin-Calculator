#include "apc.h"

int multiplication(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR){
	Dlist *result1=NULL;
	Dlist *result1tail=NULL;
	Dlist *result2=NULL;
	Dlist *result2tail=NULL;
	
	Dlist *temp1=*tail1;
	Dlist *temp2=*tail2;
	int borrow=0,c=0,mul=0;
	//multiply each digit of the second number with the first number and add the result to the final result
	while(temp2!=NULL){
		temp1=*tail1;
		int i=0;
		while(i<c){
			insert_first(&result2,&result2tail,0);
			i++;
		}
		borrow=0;
		while(temp1!=NULL){
			int mul=(temp1->data * temp2->data)+borrow;

			int rem=mul%10;
			borrow=mul/10;

			temp1=temp1->prev;
			if(c==0)
				insert_first(&result1,&result1tail,rem);
			else 
				insert_first(&result2,&result2tail,rem);

		}
		
		if(borrow && c==0){
			insert_first(&result1,&result1tail,borrow);
		}

		else if(borrow && c){
			insert_first(&result2,&result2tail,borrow);
		}

		if(c){
			//add the result of the multiplication of the current digit with the first number to the final result
			addition(&result1,&result1tail,&result2,&result2tail,headR,tailR);
			delete_list(&result1,&result1tail);
			delete_list(&result2,&result2tail);
			
			result1=*headR;
			result1tail=*tailR;
			
			(*headR)=NULL;
			(*tailR)=NULL;
		}

		temp2=temp2->prev;
		c++;
	}

	*headR=result1;
	*tailR=result1tail;
	result1=NULL;
	result1tail=NULL;
	return SUCCESS;
}
