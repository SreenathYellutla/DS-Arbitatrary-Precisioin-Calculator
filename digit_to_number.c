#include "apc.h"

int digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,char *argv[],int *flag1,int *flag2){
    char op1[100];
    strcpy(op1,argv[1]);
    char op2[100];
    strcpy(op2,argv[3]);
    int i=0;
    //conversion of num1 to list
    if(op1[0]=='-' ){
        *flag1=1;
        i=1;
    }
    if(op1[0]=='+'){
        i=1;
    }
   
    Dlist *temp1=*head1;
    while(op1[i]!='\0'){
        int num=0;
        if(op1[i]>='0'&&op1[i]<='9'){
            num=num+(op1[i]-'0');
        }
        Dlist *newnode=malloc(sizeof(Dlist));
        newnode->next=NULL;
        newnode->prev=NULL;
        newnode->data=num;

        if(*head1==NULL){
            *head1=newnode;
            *tail1=newnode;
            temp1=newnode;
        }else{
            temp1->next=newnode;
            newnode->prev=temp1;
            temp1=newnode;
            *tail1=temp1;
        }
        i++;
    }

    //conversion of num2 to list
    i=0;
    if(op2[0]=='-'){
        *flag2=1;
        i=1;
    }
    if(op2[0]=='+'){
        i=1;
    }
    Dlist *temp2=*head2;
    while(op2[i]!='\0'){
        int num=0;
        if(op2[i]>='0'&&op2[i]<='9'){
            num=num+(op2[i]-'0');
        }
        Dlist *newnode=malloc(sizeof(Dlist));
        newnode->next=NULL;
        newnode->prev=NULL;
        newnode->data=num;

        if(*head2==NULL){
            *head2=newnode;
            *tail2=newnode;
            temp2=newnode;
        }else{
            temp2->next=newnode;
            newnode->prev=temp2;
            temp2=newnode;
            *tail2=temp2;
        }
        i++;
    }


    temp1=*head1;
    while(temp1!=NULL){
        printf("%d ",temp1->data);
        temp1=temp1->next;
    }
    printf("\n");
    temp1=*head2;
    while(temp1!=NULL){
        printf("%d ",temp1->data);
        temp1=temp1->next;
    }
    //printf("%s %s %s",op1,argv[2],op2);
    return SUCCESS;
}
