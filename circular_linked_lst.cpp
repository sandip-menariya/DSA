#include<iostream>

using namespace std;

struct node
{
    int data;
    struct node *next;
};

node *insert_at_first(struct node *ptr,int data)
{
    struct node *ptr_d=(struct node*)malloc(sizeof(struct node));
    struct node *nptr=ptr;
    nptr=nptr->next;
    while (nptr->next!=ptr)
    {
        nptr=nptr->next;
    }
    ptr_d->data=data;
    nptr->next=ptr_d;
    ptr_d->next=ptr;
    ptr=ptr_d;
    return ptr;
}

void traverse(struct node *ptr)
{
    struct node *nptr=ptr;
    cout<<nptr->data;
    nptr=nptr->next;
    while (nptr!=ptr)
    {
        cout<<nptr->data;
        nptr=nptr->next;
    }    
}

int main()
{
    struct node *head=(struct node*)malloc(sizeof(struct node));
    struct node *first=(struct node*)malloc(sizeof(struct node));
    head->data=78;
    head->next=first;
    first->data=11;
    first->next=head;
    head=insert_at_first(head,56);
    head=insert_at_first(head,12);
    head=insert_at_first(head,65);
    head=insert_at_first(head,90);
    traverse(head);
    return 0;
}