#include<iostream>
#include<stdlib.h>

using namespace std;

struct node
{
    int data;
    struct node *next;
};

node *insert_at_first(struct node *ptr,int data)
{
    struct node *pp=(struct node*)malloc(sizeof(struct node));
    pp->data=data;
    pp->next=ptr;
    return pp;
    
}

node *insert_at_end(struct node *ptr,int data)
{
    struct node *np=(struct node*)malloc(sizeof(struct node));
    struct node *nptr=ptr;
    while (nptr!=NULL)
    {
      nptr=nptr->next;
    }
    np->data=data;
    np->next=NULL;  
    nptr->next=np;
    return ptr; 
}
node *insert_in_between(struct node *ptr,int data,int position)
{
    struct node *pp=(struct node*)malloc(sizeof(struct node));
    struct node *nptr=ptr;
    int index=0;
    while (index<position-1)
    {
       nptr=nptr->next;
       if(nptr==NULL || !nptr)
       {
        cout<<"given position is not available in list";
        return 0;
       }
       index++;
    }
    pp->data=data;
    pp->next=nptr->next;
    nptr->next=pp;
    return ptr;
}

node *delete_at_first(struct node *ptr)
{
    if(!ptr || ptr->next==NULL)
    {
        cout<<"current operation is not valid";
    }
    struct node *pp=(struct node*)malloc(sizeof(struct node));
    pp=ptr->next;
    ptr=pp;
    delete pp;
    return ptr;
}

node *delete_at_end(struct node *ptr)
{
    struct node *np=(struct node*)malloc(sizeof(struct node));
    struct node *nptr=ptr;
    while (nptr->next->next!=NULL)
    {
      nptr=nptr->next;
    }
    np=nptr->next;
    delete np;
    return ptr;
    
}

node *delete_in_between(struct node *ptr,int position)
{
    struct node *pp=(struct node*)malloc(sizeof(struct node));
    struct node *nptr=ptr;
    int index=0;
    while (index<position-1)
    {
       nptr=nptr->next;
       if(nptr==NULL || !nptr)
       {
        cout<<"given position is not available in list";
        return 0;
       }
       index++;
    }
    pp=nptr->next;
    nptr->next=pp->next;
    delete pp;
    return ptr;
    
}

void traverse(struct node *ptr)
{
    while(ptr!=NULL)
    {
        cout<<ptr->data;
        ptr=ptr->next;
    }
}

int main()
{
     struct node *head=(struct node*)malloc(sizeof(struct node));
     int operation,insertion,deletion,data,position;
     string stop,stopmloop;
     head->data=56;
     head->next=NULL;
    //  insertion or deletion
    while (stopmloop!="y")
    { 
         cout<<"if want to exit press(y)";
         cin>>stopmloop;
         stop="n";
         cout<<"which operation you want to perform on the linked list 1.Insertion(1) 2.deletion(0) 3.traverse(2)";
         cin>>operation;
        //  insertion requested
         if(operation==1)
         {
            cout<<"which Insertion operation you want to perform on the linked list 1.insert At First 2.Insert At End 3.Insert In Between";
            cin>>insertion;
            //  insertion at first of the linked list
            if(insertion==1)
            {
                cout<<"insert data at first in linked list";
                //  inserting at first till user do not stop manually
                while (stop!="y")
                {
                    cout<<"insert data";
                    cin>>data;
                    head=insert_at_first(head,data);
                    cout<<"if want to exit press(y)";
                    cin>>stop;
                }  
            }
            // insert at end of the linked list
             if(insertion==2)
            {
                cout<<"insert data at end in linked list";
                //  inserting at first till user do not stop manually
                while (stop!="y")
                {
                    cout<<"insert data";
                    cin>>data;
                    head=insert_at_end(head,data);
                    cout<<"if want to exit press(y)";
                    cin>>stop;
                }  
            }
               // insert in between in linked list
             if(insertion==3)
            {
                cout<<"insert data in between in linked list";
                //   inserting at first till user do not stop manually
                while (stop!="y")
                {
                    cout<<"insert data";
                    cin>>data;
                    head=insert_in_between(head,data,position);
                    cout<<"if want to exit press(y)";
                    cin>>stop;
                }  
            }
         }
        //  deletion operation requested
         if(operation==0)
         {
             cout<<"which deletion operation you want to perform on the linked list 1.delete At First 2.delte At End 3.delete In Between";
             cin>>deletion;
            //  deletion at first of the linked list
             if(deletion==1)
             {
                 cout<<"delete data at first in linked list";
                //  deleteing at first till user do not stop manually
             while (stop!="y")
             {
                head=delete_at_first(head);
                cout<<"if want to exit press(y)";
                cin>>stop;
             }  
             }
              if(deletion==2)
             {
                cout<<"delete data at end in linked list";
                //  deleteing at first till user do not stop manually
             while (stop!="y")
             {
                head=delete_at_end(head);
                cout<<"if want to exit press(y)";
                cin>>stop;
             }  
             }
              if(deletion==3)
             {
                 cout<<"delete data in between in linked list";
                //  deleteing at first till user do not stop manually
             while (stop!="y")
             {
                cout<<"position";
                cin>>position;
                head=delete_in_between(head,position);
                cout<<"if want to exit press(y)";
                cin>>stop;
             }  
            }
         }
         if(operation==2)
         {

            traverse(head);
         }
    }
}