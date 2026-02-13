#include<iostream>

using namespace std;

struct node
{
    int data;
    node *prev;
    node *next;
};

node *predecessor(node *root)
{
    root=root->prev;
    while (root->next!=nullptr)
    {
        root=root->next;
    }
    return root;
}

node *deleNode(node *root,int value)
{
    node *ipre=new node();
    node *temp=new node();
    if(root==nullptr)
    {
        return nullptr;
    }
    if(root->prev==nullptr && root->next==nullptr)
    {
        delete(root);
        return nullptr;
    }
    if(value<root->data)
    {
        root->prev=deleNode(root->prev,value);
    }
    else if(value>root->data)
    {
        root->next=deleNode(root->next,value);
    }
    else
    {
        if(root->prev==nullptr)
        {
            temp=root;
            delete(root);
            return temp;
        }
        if(root->next==nullptr)
        {
            temp=root;
            delete(root);
            return temp;
        }
        ipre=predecessor(root);
        root->data=ipre->data;
        root->prev=deleNode(root->prev,ipre->data);
    }
    return root;
}

void inorder(node *root)
{
    if(root!=nullptr)
    {
        inorder(root->prev);
        cout<<root->data<<"\t";
        inorder(root->next);
    }
}

int main()
{
    node *p1=new node();
    p1->data=50;
    node *p2=new node();
    p2->data=40;
    node *p3=new node();
    p3->data=30;
    node *p4=new node();
    p4->data=45;
    node *p5=new node();
    p5->data=60;
    node *p6=new node();
    p6->data=55;
    node *p7=new node();
    p7->data=65;
    p1->prev=p2;
    p2->prev=p3;
    p2->next=p4;
    p1->next=p5;
    p5->prev=p6;
    p5->next=p7;
    inorder(p1);
    node *root=deleNode(p1,65);
    cout<<endl;
    cout<<root->data;
    cout<<endl;
    inorder(p1);
    return 0;
}