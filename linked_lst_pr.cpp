#include<iostream>

using namespace std;

struct node
{
   int data;
   struct node *next;
};

node *insert_at_first(struct node *ptr,int elements)
{
    int data,index=0;
    if(!ptr)
    {
        cout<<"head node is not present";
        return ptr;
    }
    struct node *nptr=ptr;
    while (index<elements)
    {
    struct node *lnkd_d=(struct node*)malloc(sizeof(struct node));
    cout<<"insert data in list";
    cin>>data;
    lnkd_d->data=data;
    lnkd_d->next=nptr;
    nptr=lnkd_d;
    index++;
    }
    return nptr;
}

node *insert_at_end(struct node *ptr,int elements)
{
    int data,index=0;
    if(!ptr)   
    {
        cout<<"head node is not present";
        return ptr;
    }
    struct node *nptr=ptr;
    while (nptr!=NULL)
    {
        nptr=nptr->next;
    }

    while (index<elements)
    {
    struct node *lnkd_d=(struct node*)malloc(sizeof(struct node));
    cout<<"insert data in list";
    cin>>data;
    lnkd_d->data=data;
    lnkd_d->next=NULL;
    nptr->next=lnkd_d;
    nptr=lnkd_d->next;
    index++;
    }
    return ptr;
}

struct node *insert_in_between(struct node *ptr,int elements,int position)
{
    int index=0,data;
    struct node *nptr=(struct node*)malloc(sizeof(struct node));
    struct node *nnode=(struct node*)malloc(sizeof(struct node));
    nptr=ptr;
    if(!ptr)
    {
        cout<<"linked list is not present";
        return ptr;
    }
    while (index<position)
    {
        nptr=nptr->next;
    }
    cout<<"insert data you want to push at position";
    cin>>data;
    nnode->data=data;
    nnode->next=nptr->next;
    nptr->next=nnode;
    return ptr;

    

}

struct node *create_linked_lst(int insert)
{
    int data,elements,position;
    struct node *head=(struct node*)malloc(sizeof(struct node));
    cout<<"insert data in the first node of linked list";
    cin>>data;
    head->data=data;
    head->next=NULL;
    // cout>>"if you want to insert more data in the linked list press 1";
    // cin>>insert;

    if(insert==1)
    {
       cout<<"how many elements you want to insert at first in linked list";
       cin>>elements;
       return insert_at_first(head,elements);
    }
    else if(insert==2)
    {
       cout<<"how many elements you want to insert at end in linked list";
       cin>>elements;
       return insert_at_end(head,elements);
    }
    else if(insert==3)
    {
       cout<<"how many elements you want to insert in between in linked list";
       cin>>elements;
       cout<<"at which position you want to insert data in linked list";
       cin>>position;
       return insert_in_between(head,elements,position);
    }
    else
    {
        return head;
    }
}


void traverse(struct node *ptr)
{
    while (ptr!=NULL)
    {
        cout<<ptr->data;
        ptr=ptr->next;
    }
    
}
int main()
{
    int operation;
    struct node *head=(struct node*)malloc(sizeof(struct node));
    cout<<"which operation you want to perform in the list 1.insert at first 2.insert at end 3.insert in between";
    cin>>operation;
    head=create_linked_lst(operation);
    traverse(head);
    return 0;
}