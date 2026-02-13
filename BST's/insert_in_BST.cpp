#include<iostream>

using namespace std;

struct node
{
    int data;
    node *prev;
    node *next;
};

void insert_node(node *root)
{
    node *ptr=new node();
    cout<<"enter data to the node:\n";
    cin>>ptr->data;
    node *prevn=new node();
    node *nextn=new node();
    ptr->prev=nullptr;
    ptr->next=nullptr;
    while(root!=nullptr)
    {
        if(ptr->data<root->data)
        {
            prevn=root;
            nextn=prevn->prev;
            root=root->prev;
            if(prevn->data>ptr->data && nextn->data<ptr->data || root->prev==nullptr)
            {
                if(root->prev==nullptr && nextn->data>ptr->data)
                {
                    nextn->prev=ptr;
                }
                else
                {
                ptr->prev=prevn->prev;
                prevn->prev=ptr;
                }
                break;
            }
        }
           else if(root->data==ptr->data)
            {
                cout<<"cannot insert duplicate data\n";
                break;
            }
              else
            {
                prevn=root;
                nextn=prevn->next;
                root=root->next;
                if(prevn->data<ptr->data && nextn->data>ptr->data || root->next==nullptr)
                {
                    if(root->next==nullptr && nextn->data<ptr->data)
                    {
                        nextn->next=ptr;
                    }
                    else
                    {
                    ptr->next=prevn->next;
                    prevn->next=ptr;
                    }
                    break;
                }
            }
    }
}

void traverse(node *root)
{
    if(root!=nullptr)
    {
        traverse(root->prev);
        cout<<root->data<<"\t";
        traverse(root->next);
    }
}

int main()
{
    node *n1=new node();
    node *n2=new node();
    node *n3=new node();
    node *n4=new node();
    node *n5=new node();
    node *n6=new node();
    node *n7=new node();
    n1->data=51;
    n2->data=45;
    n3->data=42;
    n4->data=50;
    n5->data=60;
    n6->data=55;
    n7->data=70;
    n1->prev=n2;
    n1->next=n5;
    n2->prev=n3;
    n2->next=n4;
    n5->prev=n6;
    n5->next=n7;
    insert_node(n1);
    traverse(n1);
    return 0;
}