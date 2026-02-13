#include<iostream>

using namespace std;

struct linked_lst *f;
struct linked_lst *r;

struct linked_lst
{
    int data;
    linked_lst *next;
};

struct linked_lst *insert_node()
{
    int data,elements,index=0;
    cout<<"how many elements you want to insert in the list";
    cin>>elements;
    cout<<"insert data in the linked list";  
    while (index<elements)
    {
       struct linked_lst *c_ptr=(struct linked_lst*)malloc(sizeof(struct linked_lst));
       cin>>data;
       c_ptr->data=data;
       c_ptr->next=NULL;
       if(f==NULL)
       {
        f=r=c_ptr;
       }
       else
       {
        r->next=c_ptr;
        r=c_ptr;
       }
       index++;
    }
    return f;

}

void traverse(struct linked_lst *ptr)
{
    while (ptr!=NULL)
    {
        cout<<ptr->data;
        ptr=ptr->next;
    }
    
}

int main()
{
    struct linked_lst *n=(struct linked_lst*)malloc(sizeof(struct linked_lst));
    n=insert_node();
    traverse(n);
    return 0;
}