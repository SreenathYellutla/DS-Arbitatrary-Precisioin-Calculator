#include "apc.h"

int main(int argc,char *argv[])
{
	/* Declare the pointers */
      
	Dlist *head1=NULL,*tail1=NULL;
    Dlist *head2=NULL,*tail2=NULL; 
    Dlist *headR=NULL,*tailR=NULL;
	if(evaluation(argc,argv)){
		printf("Invalid arguments");
		return 0;
	}
	int flag1=0; //for sign of first number
	int flag2=0; //for sign of second number
	char operator=argv[2][0];
		switch (operator)
		{
			case '+':
				/* call the function to perform the addition operation */
                if(digit_to_list(&head1,&tail1,&head2,&tail2,argv,&flag1,&flag2)==SUCCESS){
					addition_call(&head1,&tail1,&head2,&tail2,&headR,&tailR,flag1,flag2);
				}
                                
				break;
			case '-':	
				if(digit_to_list(&head1,&tail1,&head2,&tail2,argv,&flag1,&flag2)==SUCCESS){
					/* call the function to perform the subtraction operation */
					subtraction_call(&head1,&tail1,&head2,&tail2,&headR,&tailR,flag1,flag2);
				}
				
				break;
			case 'x':
				/* call the function to perform the multiplication operation */
				if(digit_to_list(&head1,&tail1,&head2,&tail2,argv,&flag1,&flag2)==SUCCESS){
					multiplication_call(&head1,&tail1,&head2,&tail2,&headR,&tailR,flag1,flag2);
				}	
				
				break;
			case '/':	
				/* call the function to perform the division operation */
				if(digit_to_list(&head1,&tail1,&head2,&tail2,argv,&flag1,&flag2)==SUCCESS){
					division_call(&head1,&tail1,&head2,&tail2,&headR,&tailR,flag1,flag2);
				}	
				break;
			default:
				printf("Invalid Input:-( Try again...\n");
		}
	return 0;
}
