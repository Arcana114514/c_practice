#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node * create()
{
    struct Node *head=NULL,*tail=NULL;
    int n;
    scanf("%d",&n);
    while(n!=-1)
    {
        struct Node *p=(struct Node*)malloc(sizeof(struct Node));
        p->data=n;
        p->next=NULL;
        if(head==NULL)
        {
            head=p;
        }
        else
        {
            tail->next=p;
        }
        tail=p;
        scanf("%d",&n);
    }
    return head;
}

struct Node *freeAll(struct Node *list)
{
    struct Node *curr=list,*prev=NULL;
    while(curr!=NULL)
    {
        prev=curr;
        curr=curr->next;
        free(prev);
    }
    return NULL;
}
void printTheList(struct Node *head)
{
    struct Node *curr=head;
    while(curr!=NULL)
    {
        printf("%d ->",curr->data);
        curr=curr->next;
    }
    printf("NULL");

}

int getLength(struct Node *head)
{
    struct Node *curr=head;
    int length=0;
    while(curr!=NULL)
    {
        length++;
        curr=curr->next;
    }
    return length;
}

struct Node * findNode(struct Node *head,int target)
{
    struct Node *curr=head;
    while(curr!=NULL)
    {
        if(curr->data==target)
        {
            curr->data=999;
            return curr;
        }
        curr=curr->next;
    }
    return NULL;
}

struct Node *delete(struct Node *head,int target)
{
    struct Node *curr=head,*prev=NULL;
    while(curr!=NULL)
    {
        if(curr->data==target)
        {
            if(curr==head)
            {
                prev=curr->next;
                free(curr);
                return prev;
            }
            else
            {
                prev->next=curr->next;
                free(curr);
                return head;
            }
        }

        prev=curr;
        curr=curr->next;
    }
    return head;
}

struct Node *reverseList(struct Node *head)
{
    struct Node *prev=NULL,*curr=head,*next=NULL;
    while(curr!=NULL)
    {
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;
}
int main()
{
    struct Node *head=create();
    printTheList(head);
    printf("\n");
    //printf("*%d*",getLength(head));
    head=reverseList(head);
    printTheList(head);
    printf("\n");
    freeAll(head);

}