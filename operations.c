#include "apc.h"
//insert a node at the beginning of the list
int insert_first(Dlist **headR,Dlist **tailR,int data){
    Dlist *newnode=malloc(sizeof(Dlist));
    if(newnode==NULL)return FAILURE;
	newnode->next=NULL;
    newnode->data=data;
	newnode->prev=NULL;
    if(*headR==NULL){
		*headR=newnode;
		*tailR=newnode;
	}else{
		newnode->next=*headR;
		(*headR)->prev=newnode;
		*headR=newnode;
	}
    return SUCCESS;
}
//delete the first node of the list if its data is 0
int delete_first(Dlist **headR,Dlist **tailR){
    if(*headR==NULL)return 0;

    if((*headR)->next==NULL){
        return 0;
    }
    while((*headR)->next!=NULL){
       
        if((*headR)->data!=0){
            return SUCCESS;
        }
        else{
            Dlist* ch=*headR;
            *headR=(*headR)->next;
            (*headR)->prev = NULL;
            free(ch);
            
        }
    }
    return SUCCESS;
}

//delete the entire list 
int delete_list(Dlist **head,Dlist **tail){
    if(*head==NULL) 
        return FAILURE;
    Dlist*temp=*head;
    while(temp!=NULL){
        Dlist *ch=temp;
        temp=temp->next;
        free(ch);
    }

    *head=*tail=NULL;
    return SUCCESS;
}

//count the number of nodes in the list
int count_nodes(Dlist **head){
    int c=0;
    Dlist *temp=*head;
    while(temp!=NULL){
        temp=temp->next;
        c++;
    }
    return c;
}

//compare two lists and return 1 if list1 is greater than list2, 
//0 if list1 is less than list2, and set flag to 1 if they are equal
int listcompare(Dlist **head1,Dlist **head2,int *flag){
    if(*head1==NULL || *head2==NULL) return FAILURE;
    int l1len=count_nodes(head1);
	int l2len=count_nodes(head2);
    
	if(l1len==l2len){
        Dlist* temp1=*head1;
        Dlist* temp2=*head2;
        while(temp1!=NULL){
            if(temp1->data < temp2->data){
                *flag=1;
                return 0;
                
            }else if(temp1->data > temp2->data){
                return 1;
            }
            temp1=temp1->next;
            temp2=temp2->next;
        }
	}
    else{
        if(l1len>l2len){
            return 1;
        }else{
            *flag=1;
            return 0;
            
        }
    }
    return 1;
}
//print the list from head to tail
void print_list(Dlist *head,Dlist *tail){
    Dlist *temp=head;
 
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}

//insert a node at the end of the list
int insert_last(Dlist **head, Dlist **tail, int data)
{
    Dlist *newnode = malloc(sizeof(Dlist));

    if (newnode == NULL)
        return FAILURE;

    newnode->data = data;
    newnode->next = NULL;
    newnode->prev = NULL;

    if (*head == NULL)
    {
        *head = newnode;
        *tail = newnode;
    }
    else
    {
        newnode->prev = *tail;
        (*tail)->next = newnode;
        *tail = newnode;
    }

    return SUCCESS;
}
