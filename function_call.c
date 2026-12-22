#include "apc.h"

void addition_call(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,int flag1,int flag2){
    if(flag1==1 && flag2==0){   // -123 + 545
		int c=0;
		int ret=listcompare(head1,head2,&c);
		if(ret){
			if(subtraction(head1,tail1,head2,tail2,headR,tailR,flag1)==SUCCESS){//-1233 + +129
				print_list(*headR,*tailR);
        		printf("\nAdditon done Successfully\n");
    		}
			else{
				printf("\nAdditon failed\n");
			}
		}else{
			if(subtraction(head2,tail2,head1,tail1,headR,tailR,flag2)==SUCCESS){//-1233 + +12987
				print_list(*headR,*tailR);
        		printf("\nAdditon done Successfully\n");
    		}
			else{
				printf("\nAdditon failed\n");
			}
		}
	}
	else if(flag1==1 && flag2==1){//-123 + -545
		addition(head1,tail1,head2,tail2,headR,tailR);
		printf("\nAddition done successfully\n");
		(*headR)->data*=(-1);
		print_list(*headR,*tailR);
	}
	else if(flag1==0 && flag2==1){
		int c=0;
		int ret=listcompare(head1,head2,&c);
		if(ret){
			if(subtraction(head1,tail1,head2,tail2,headR,tailR,flag1)==SUCCESS){//1233 + -129
				print_list(*headR,*tailR);
        		printf("\nAdditon done Successfully\n");
    		}
			else{
				printf("\nAdditon failed\n");
			}
		}else{
			if(subtraction(head2,tail2,head1,tail1,headR,tailR,flag2)==SUCCESS){//1233 + -12987
				print_list(*headR,*tailR);
        		printf("\nAdditon done Successfully\n");
    		}
			else{
				printf("\nAdditon failed\n");
			}
		}
	}
	else if(addition(head1,tail1,head2,tail2,headR,tailR)==SUCCESS){
		printf("\n");
		print_list(*headR,*tailR);
		printf("\nAddition done successfully\n");
	}
	else{
	    printf("\n Addition Failed");
    }
}

void subtraction_call(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,int flag1,int flag2){
	if(flag1==0 && flag2==1){  //100 - -1-->100 + 1 
			addition(head1,tail1,head2,tail2,headR,tailR);

			print_list(*headR,*tailR);
			printf("\nSubtraction done Successfully\n");
	}
	else if(flag1==1 && flag2==1){
		int c=0;
		int ret=listcompare(head1,head2,&c);
		if(ret){
			if(subtraction(head1,tail1,head2,tail2,headR,tailR,flag1)==SUCCESS){  //-100 - -10
				print_list(*headR,*tailR);
				printf("Subtraction done Successfully\n");
			}
			else
				printf("Subtraction failed\n");
			}
					
		else{
			if(subtraction(head2,tail2,head1,tail1,headR,tailR,0)==SUCCESS){//-100 - -104
				print_list(*headR,*tailR);
				printf("Subtraction done Successfully\n");
			}
			else{
				printf("Subtraction failed\n");
			}
		}
						
	}
	else if(flag1==1 && flag2==0){  //100 - -1-->100 + 1 
			addition(head1,tail1,head2,tail2,headR,tailR);
			(*headR)->data*=(-1);
			print_list(*headR,*tailR);
			printf("\nSubtraction done Successfully\n");
	}
	else{
		int c=0;
		int ret=listcompare(head1,head2,&c);
		if(ret){
			if(subtraction(head1,tail1,head2,tail2,headR,tailR,0)==SUCCESS){  //100 - 10
				print_list(*headR,*tailR);
				printf("Subtraction done Successfully\n");
			}
			else
				printf("Subtraction failed\n");
			}
					
		else{
			if(subtraction(head2,tail2,head1,tail1,headR,tailR,1)==SUCCESS){//100 - 104
				print_list(*headR,*tailR);
				printf("Subtraction done Successfully\n");
			}
			else{
				printf("Subtraction failed\n");
			}
		}
	}
}
void multiplication_call(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,int flag1,int flag2){
	if(flag1==1 && flag2==1){
		if(multiplication(head1,tail1,head2,tail2,headR,tailR)==SUCCESS){  //-100 x -10
				print_list(*headR,*tailR);
				printf("Multiplication done Successfully\n");
		}
		else{
			printf("Multiplication failed\n");
		}
	}
	else if(flag1==1 || flag2==1){
		if(multiplication(head1,tail1,head2,tail2,headR,tailR)==SUCCESS){  //-100 x 10  
			(*headR)->data*=(-1);
			print_list(*headR,*tailR);
			printf("Multiplication done Successfully\n");
		}
		else{
			printf("Multiplication failed\n");
		}
	}
	else{
		if(multiplication(head1,tail1,head2,tail2,headR,tailR)==SUCCESS){  //100 x 10  
			print_list(*headR,*tailR);
			printf("Multiplication done Successfully\n");
		}
		else{
			printf("Multiplication failed\n");
		}
	}
}
void division_call(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,int flag1,int flag2){
	 //ex : -1222 / -12
	if(flag1==1 && flag2==1){
		if(division(head1,tail1,head2,tail2,headR,tailR)==SUCCESS){
			printf("Division of two numbers\n");
		
			print_list(*headR,*tailR);
			printf("Division Successfully completed\n ");
		}else{
			printf("Division Failed\n ");
		
		}
	}
	 //ex : -1222 / 12 (or) 1222 / -12
	else if(flag1==1 || flag2==1){
		if(division(head1,tail1,head2,tail2,headR,tailR)==SUCCESS){
			printf("Division of two numbers\n");
			(*headR)->data*=-1;
			
			print_list(*headR,*tailR);
			printf("Division Successfully completed\n ");
		}else{
			printf("Division Failed\n ");
		
		}
		
	}
	 //ex : 1222 / 12
	else{
		if(division(head1,tail1,head2,tail2,headR,tailR)==SUCCESS){
			printf("Division of two numbers\n");
			print_list(*headR,*tailR);
			printf("Division Successfully completed\n ");
		}else{
			printf("Division Failed\n ");
		
		}
	}
}