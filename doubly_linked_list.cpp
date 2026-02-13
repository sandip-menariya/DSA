# include<iostream>
#include<stdlib.h>

using namespace std;

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

node *insert_at_first(node *ptr,int data)
{
    if(!ptr)
    {
        cout<<"you can't insert data at first as there is no head node available";
        return 0;
    }
    struct node *ptr_p=(struct node*)malloc(sizeof(struct node));
    ptr_p->data=data;
    ptr_p->next=ptr;
    ptr_p->prev=NULL;
    return ptr_p;
}
node *insert_at_end(node *ptr,int data)
{
    struct node *ptr_p=(struct node*)malloc(sizeof(struct node));
    struct node *nptr=ptr;
    while(nptr!=NULL)
    {
        nptr=nptr->next;
    }
    ptr_p->data=data;
    ptr_p->next=NULL;
    nptr->next=ptr_p;
    ptr_p->prev=nptr;
    return ptr;
}

node *insert_in_between(node *ptr,int data,int position)
{
    struct node *ptr_p=(struct node*)malloc(sizeof(struct node));
    struct node *nptr=ptr;
    int index=0;
    if(ptr->next==NULL)
    {
       insert_at_first(ptr,data);
    }
    while(index<position-1)
    {
        nptr=nptr->next;
    }
    ptr_p->data=data;
    ptr_p->prev=nptr;
    ptr_p->next=nptr->next;
    nptr->next=ptr_p;
    return ptr;
}

int main()
{
    int operation,data,position;
    string stop_operation="n",stop;
    struct node *head=(struct node*)malloc(sizeof(struct node));
    head->data=56;
    head->prev=NULL;
    head->next=NULL;
    while (stop_operation!="y")
    {  
    cout<<"which insertion operation you want to perform on the linked list 1.At first 2.At the end 3.insert in between";
    cin>>operation;
    stop="n";
    if(operation==1)
    {
    cout<<"insert at first operation invoked"<<endl; 
    while(stop!="y")
    {
    cout<<"insert data"<<endl;
    cin>>data;
    head=insert_at_first(head,data);
    cout<<"if you want to stop the insertion press (y)"<<endl;
    cin>>stop;
    }
    }

     if(operation==2)
    {
    cout<<"insert at end operation invoked"<<endl; 
    while(stop!="y")
    {
    cout<<"insert data"<<endl;
    cin>>data;
    head=insert_at_end(head,data);
    cout<<"if you want to stop the insertion press (y)"<<endl;
    cin>>stop;
    }
    }
     if(operation==3)
    {
    cout<<"insert in between operation invoked"<<endl; 
    while(stop!="y")
    {
    cout<<"insert data"<<endl;
    cin>>data;
    cout<<"insert position"<<endl;
    cin>>position;
    head=insert_in_between(head,data,position);
    cout<<"if you want to stop the insertion press (y)"<<endl;
    cin>>stop;
    }
    }
    }
    cout<<"if you want to stop the operation press(y)";
    cin>>stop_operation;
}