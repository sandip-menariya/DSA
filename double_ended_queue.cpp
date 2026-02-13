#include<iostream>

using namespace std;

struct de_queue
{
    int data;
    de_queue *prev;
    de_queue *next;
};

class double_ended_queue
{
private:
    de_queue *f;
    de_queue *r;
    int data,elements,index=0;
public:
    de_queue *create_queue()
    {
        cout<<"how many elements you want to insert in the queue";
        cin>>elements;
        cout<<"insert data in the linked list";
        f=r=NULL;
        while (index<elements)
        {
        struct de_queue *q=new de_queue();
        cin>>data;
        q->data=data;
        q->prev=r;
        if(is_empty())
        {
            f=r=q;
        }
        else
        {
        r->next=q;
        r=q;
        }
        index++;
        }
        
    }
    de_queue *enque_f()
    {
        index=0;
        cout<<"how many elements you want to insert in the queue";
        cin>>elements;
        cout<<"insert data at first in the linked list";
        while (index<elements)
        {
            struct de_queue *nnode=new de_queue();
            cin>>data;
            nnode->data=data;
            nnode->next=f;
            if(is_empty())
            {
                f=r=nnode;
            }
            else
            {
            f->prev=nnode;
            f=nnode;
            }
            index++;
        }
    }
    void traverse()
    {
        struct de_queue *t_ptr=f;
        while(t_ptr!=NULL)
        {
            cout<<t_ptr->data;
            t_ptr=t_ptr->next;
        }
    }
    int is_empty()
    {
        return f==NULL;
    }
};




int main()
{
    double_ended_queue obj;
    obj.create_queue();
    obj.enque_f();
    obj.traverse();
    return 0;
}