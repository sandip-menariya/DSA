#include<iostream>

using namespace std;

struct d_lnkd_lst
{
    int data;
    d_lnkd_lst *prev;
    d_lnkd_lst *next;
};

struct d_lnkd_lst *insert_at_first(d_lnkd_lst *head)
{
    int data,elements,index=0;
    cout<<"how many elements you want to insert at first in the linked list";
    cin>>elements;
    struct d_lnkd_lst *l_node=new d_lnkd_lst();
    l_node=head;
    while (l_node->next!=head)
    {
       l_node=l_node->next;
    }
    cout<<"insert data in the linked list";
    while (index<elements)
    {
        struct d_lnkd_lst *node=new d_lnkd_lst();
        cin>>data;
        node->data=data;
        node->next=head;
        node->prev=l_node;
        l_node->next=node;
        head->prev=node;
        head=node;
        index++;
    }
    return head;
}

struct d_lnkd_lst *insert_at_end(d_lnkd_lst *head)
{
    int data,elements,index=0;
    cout<<"how many elements you want to insert at end in the linked list";
    cin>>elements;
    struct d_lnkd_lst *l_node=new d_lnkd_lst();
    l_node=head;
    while (l_node->next!=head)
    {
       l_node=l_node->next;
    }
    cout<<"insert data in the linked list";
    while (index<elements)
    {
        struct d_lnkd_lst *node=new d_lnkd_lst();
        cin>>data;
        node->data=data;
        node->next=head;
        node->prev=l_node;
        l_node->next=node;
        head->prev=node;
        l_node=node;
        index++;
    }
    return head;
}

struct d_lnkd_lst *insert_in_between(d_lnkd_lst *head,int position)
{
    int data,elements,index=0;
    cout<<"how many elements you want to insert at end in the linked list";
    cin>>elements;
    struct d_lnkd_lst *l_node=new d_lnkd_lst();
    struct d_lnkd_lst *r_node=new d_lnkd_lst();
    if(position==1)
    {
        insert_at_first(head);
    }
    while(index<position-2)
    {
       l_node=l_node->next;
    }
    if(l_node->next==head)
    {
        insert_at_end(head);
    }
    r_node=l_node->next;
    cout<<"insert data in the linked list";
    while (index<elements)
    {
        struct d_lnkd_lst *node=new d_lnkd_lst();
        cin>>data;
        node->data=data;
        node->next=r_node;
        node->prev=l_node;
        l_node->next=node;
        r_node->prev=node;
        r_node=node;
        index++;
    }
    return head;
}

void traverse(struct d_lnkd_lst *ptr)
{
    if(!ptr)
    {
        cout<<"list is empty";
    }
    else
    {
    struct d_lnkd_lst *nptr;
    nptr=ptr;
    do
    {
       cout<<ptr->data;
       ptr=ptr->next;
    }while(ptr!=nptr);
    }
}



int main()
{
    int data;
    struct d_lnkd_lst *head=new d_lnkd_lst();
    cout<<"insert data in the first node";
    cin>>data;
    head->data=data;
    head->next=head;
    head->prev=head;
    head=insert_at_first(head);
    head=insert_in_between(head,4);
    head=insert_at_end(head);
    traverse(head);
    return 0;
}