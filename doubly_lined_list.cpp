#include<iostream>

using namespace std;

struct doubllist
{
    int data;
    doubllist *prev;
    doubllist *next;
};

int *insertion_list(struct doubllist *ptr)
{
    int elements,data,index=0;
    struct doubllist *pptr;
    pptr=ptr;
    cout<<"how many elements you want to insert in the linked list";
    cin>>elements;
    while (pptr!=NULL)
    {
       pptr=pptr->next
    }
    cout<<"insert data";
    while(index<elements)
    {
    struct doubllist *nptr=(struct doubllist*)malloc(sizeof(struct doubllist));
    pptr->next=nptr;
    cin>>data;
    nptr->data=data;
    nptr->prev=pptr;
    pptr=nptr;
    }
    return ptr;
}

void traverse(struct doubllist *ptr)
{
    while(ptr!=NULL)
    {
        cout<<ptr->data;
        ptr=ptr->next;
    }
}

int main()
{
    int data;
    struct doubllist *head=(struct doubllist*)malloc(sizeof(struct doubllist));
    cout<<"insert data in the list";
    cin>>data;
    head->prev=NULL;
    head->data=data;
    head->next=NULL;
    head=insertion_list(head);
    traverse(head);
}