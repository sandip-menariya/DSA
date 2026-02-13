#include<iostream>

using namespace std;

struct node
{
    int data;
    node *prev;
    node *next;
};

struct node *create_tree(node *root=nullptr,bool isleft=true)
{
    int data;
    char choice;
    struct node *ptr=new node();
    cout<<"insert data in the list\n";
    cin>>data;
    ptr->next=nullptr;
    ptr->prev=nullptr;
    if(root==nullptr)
    {
        if(isleft)
        {
            root->prev=ptr;
        }
        else
        {
            root->next=ptr;
        }
    }
    cout<<"do you want to add child node to this node type (y/n)\n";
    cin>>choice;
    if(choice=='y'|| choice=='Y')
    {
        cout<<"do you want to add node at left of the node type(y/n)\n";
        cin>>choice;
        create_tree(ptr,(choice=='y' || choice =='Y'));
    }
    return ptr;
}

void traverse(struct node *root)
{
    if(root!=nullptr)
    {
        traverse(root->prev);
        traverse(root->next);
        cout<<root->data<<"\t";
    }
    cout<<endl;
    
}

int main()
{
    struct node *root=new node();
    root=create_tree(root);
    traverse(root);
    return 0;
}