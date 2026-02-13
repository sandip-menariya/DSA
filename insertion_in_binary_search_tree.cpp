#include<iostream>

using namespace std;

struct node
{
    int data;
    node *prev;
    node *next;
};

node *insert_in_BST(node *root)
{
    int data;
    node *nroot=root;
    node *ptr=new node();
    node *prevn=new node();
    node *nextn=new node();
    cout<<"insert data in BST";
    cin>>data;
    ptr->data=data;
    ptr->next=nullptr;
    ptr->prev=nullptr;
    while (root!=nullptr)
    {
        if(ptr->data<root->data)
        {
            prevn=root;
            nextn=prevn->prev;
            root=root->prev;
            if(prevn->data>ptr->data && nextn->data<ptr->data || root->prev==nullptr)
            {
                if(root->prev==nullptr && root->data>ptr->data)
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
        else if(ptr->data==root->data)
        {
            cout<<"cannot insert duplicate data";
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
    return nroot;
    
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
    n1->data=50;
    node *n2=new node();
    n2->data=40;
    node *n3=new node();
    n3->data=30;
    node *n4=new node();
    n4->data=45;
    node *n5=new node();
    n5->data=70;
    node *n6=new node();
    n6->data=60;
    node *n7=new node();
    n7->data=80;
    n1->prev=n2;
    n2->prev=n3;
    n2->next=n4;
    n1->next=n5;
    n5->prev=n6;
    n5->next=n7;
    node *nroot=insert_in_BST(n1);
    traverse(nroot);
    return 0;
}