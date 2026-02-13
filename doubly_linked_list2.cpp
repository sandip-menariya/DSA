#include<iostream>

using namespace std;

struct node
{
   int data;
   node *prev;
   node *next;
};

class doubly_linked_list2
{
private:
    int data,elements,index=0;
public:
    node *create_list()
    {
        index=0;
        struct node *ptr=new node();
        cout<<"how many elements you want to insert in the list";
        cin>>elements;
        cout<<"insert data in the linked list";
        cin>>data;
        ptr->data=data;
        ptr->next=NULL;
        ptr->prev=NULL;
        struct node *pptr=ptr;
        while (index<elements-1)
        {
            struct node *nptr=new node();
            cin>>data;
            nptr->data=data;
            nptr->prev=pptr;
            pptr->next=nptr;
            nptr->next=NULL;
            pptr=nptr;
            index++;
        }
        return ptr;
    }
    node *insert_at_first(struct node *head)
    {
        index=0;
        if(!head)
        {
            cout<<"there is no element present in the list";
            return head;
        }
        else
        {
        cout<<"how many elements you want to insert in the list";
        cin>>elements;
        struct node *hptr=head;
        cout<<"insert elements at first in the list";
        while (index<elements)
        {
            struct node *nptr=new node();
            cin>>data;
            nptr->data=data;
            nptr->next=hptr;
            nptr->prev=NULL;
            hptr->prev=nptr;
            hptr=nptr;
            index++;
        }
        return hptr;
        }
    }

    node *insert_at_end(struct node *head)
    {
        index=0;
        struct node *nptr=head;
        while (nptr->next!=NULL)
        {
            nptr=nptr->next;
        }
        cout<<"how many elements you want to insert in the list at end";
        cin>>elements;
        cout<<"insert data in the list";
        while (index<elements)
        {
           struct node *ptrn=new node();
            cin>>data;
            ptrn->data=data;
            ptrn->prev=nptr;
            nptr->next=ptrn;
            ptrn->next=NULL;
            nptr=ptrn;
            index++;
        }
        return head;
    }

    node *insert_in_between(struct node *head,int position)
    {
        index=0;
        if(position==1)
        {
            return insert_at_first(head);
        }
        struct node *nptr=head;
        while (index<position-2)
        {
            nptr=nptr->next;
            if(nptr==nullptr || nptr->next=NULL)
            {
                return insert_at_end(head);
            }
            index++;
        }
        cout<<"how many elemets you want to insert in between";
        cin>>elements;
        index=0;
        cout<<"insert data in the linked list";
        while (index<elements)
        {
            struct node *ptrn=new node();
            cin>>data;
            ptrn->data=data;
            ptrn->next=nptr->next;
            ptrn->prev=nptr;
            if(nptr->next!=nullptr)nptr->next->prev=ptrn;
            nptr->next=ptrn;
            nptr=ptrn;
            index++;
        }
        return head;      
    }

    void traverse(struct node *ptr)
    {
        while (ptr!=NULL)
        {
            cout<<ptr->data<<"\t";
            ptr=ptr->next;
        }
        
    }
    
};

int main()
{
    doubly_linked_list2 obj;
    struct node *head=new node();
    head=obj.create_list();
    head=obj.insert_at_first(head);
    head=obj.insert_at_end(head);
    head=obj.insert_in_between(head,3);
    obj.traverse(head);
    return 0;
}