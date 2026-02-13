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
    while(root->next!=nullptr)
    {
        root=root->next;
    }
    return root;
}

node *deleteNode(node *root,int value)
{
    node *ipre=new node();
    if(root==nullptr)
    {
        return nullptr;
    }
    if(root->data>value)
    {
       root->prev=deleteNode(root->prev,value);
    }
    else if(root->data<value)
    {
       root->next=deleteNode(root->next,value);
    }
    else
    {
    if(root->next==nullptr)
    {
        node *temp=root;
        delete(root);
        return temp;
    }
    else if(root->prev==nullptr)
    {
        node *temp=root;
        delete(root);
        return temp;
    }
        ipre=predecessor(root);
        root->data=ipre->data;
        root->prev=deleteNode(root->prev,ipre->data);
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
    p1->data=40;
    node *p2=new node();
    p2->data=35;
    node *p3=new node();
    p3->data=30;
    node *p4=new node();
    p4->data=37;
    node *p5=new node();
    p5->data=50;
    node *p6=new node();
    p6->data=45;
    node *p7=new node();
    p7->data=55;
    node *p8=new node();
    p8->data=53;
    node *p9=new node();
    p9->data=60;
    p1->prev=p2;
    p2->prev=p3;
    p2->next=p4;
    p1->next=p5;
    p5->prev=p6;
    p5->next=p7;
    p7->prev=p8;
    p7->next=p9;
    inorder(p1);
    cout<<endl;
    node *root=deleteNode(p1,37);
    cout<<root->data;
    cout<<endl;

    inorder(p1);
    return 0;
}