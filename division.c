#include "apc.h"

int division(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR)
{
	/* Definition goes here */
	if(*head1==NULL){
		return FAILURE;
	}
	else if(*head2==NULL){
		return FAILURE;
	}
	Dlist *temp = *head2;

    
    while (temp != NULL)
    {
        if (temp->data != 0)
            break;
        temp = temp->next;
    }

	if (temp == NULL)
        return FAILURE;

	Dlist *head3=NULL;
	Dlist *tail3=NULL;
	Dlist *temp1=*head1;
	int count=0;
	while (temp1 != NULL)
    {
        // remainder = remainder * 10 + current digit
        insert_last(&head3, &tail3, temp1->data);
		delete_first(&head3, &tail3);
        int count = 0;
        while (1)
        {
			int flag=0;
			if(listcompare(&head3, head2,&flag)!=1){
				break;
			}
            Dlist *subHead = NULL, *subTail = NULL;

            subtraction(&head3, &tail3,
                        head2, tail2,
                        &subHead, &subTail, 0);

            // Replace remainder
            Dlist *del = head3;

            while (del != NULL)
            {
                Dlist *next = del->next;
                free(del);
                del = next;
            }

            head3 = subHead;
            tail3 = subTail;
			delete_first(&head3, &tail3);
            count++;
        }

        insert_last(headR, tailR, count);

        temp1 = temp1->next;
    }
	delete_first(headR, tailR);

    // Free remainder
    while (head3 != NULL)
    {
        Dlist *del = head3;
        head3 = head3->next;
        free(del);
    }
	return 0;
}
