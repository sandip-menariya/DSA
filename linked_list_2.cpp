#include<iostream>

using namespace std;

struct linked_list_2
{
    int data;
    linked_list_2 *next;
};

linked_list_2 *insert_at_first(linked_list_2 *ptr)
{
    int elements,data,index=0;
    cout<<"how many elements you want to insert at first in the linked list";
    cin>>elements;
    cout<<"insert data";
    while (index<elements)
    {
    struct linked_list_2 *nptr=(struct linked_list_2*)malloc(sizeof(linked_list_2));
        cin>>data;
        nptr->data=data;
        nptr->next=ptr;
        ptr=nptr;
        index++;
    }
    return ptr;
    
}

void traverse(struct linked_list_2 *ptr)
{
    while (ptr!=NULL)
    {
        cout<<ptr->data;
        ptr=ptr->next;
    }
    
}

int main()
{
    int data;
    linked_list_2 *head=(struct linked_list_2*)malloc(sizeof(struct linked_list_2));
    linked_list_2 *first=(struct linked_list_2*)malloc(sizeof(struct linked_list_2));
    linked_list_2 *second=(struct linked_list_2*)malloc(sizeof(struct linked_list_2));
    linked_list_2 *third=(struct linked_list_2*)malloc(sizeof(struct linked_list_2));
    cout<<"intert data in node";
    cin>>data;
    head->data=data;
    head->next=first;
    cin>>data;
    first->data=data;
    first->next=second;
    cin>>data;
    second->data=data;
    second->next=third;
    cin>>data;
    third->data=data;
    third->next=NULL;
    head=insert_at_first(head);
    traverse(head);
    // while (head!=NULL)
    // {
    //     cout<<head->data<<"\t";
    //     head=head->next;
    // }
    
    return 0;
}