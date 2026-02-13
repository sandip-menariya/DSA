#include<iostream>

using namespace std;

struct node
{
    int data;
    node *prev;
    node *next;
};

node *search_bst(struct node *root,int key)
{
    if(root==nullptr)
    {
        return nullptr;
    }
    else if(root->data==key)
    {
        return root;
    }
    else if(root->data>key)
    {
        return search_bst(root->prev,key);
    }
    else
    {
       return search_bst(root->next,key);
    }
    return nullptr;
}

int main()
{
    struct node *p1=new node();
    p1->data=75;
    struct node *p2=new node();
    p2->data=60;
    struct node *p3=new node();
    p3->data=95;
    struct node *p4=new node();
    p4->data=45;
    struct node *p5=new node();
    p5->data=65;
    struct node *p6=new node();
    p6->data=80;
    struct node *p7=new node();
    p7->data=100;
    p1->prev=p2;
    p1->next=p3;
    p2->prev=p4;
    p2->next=p5;
    p3->prev=p6;
    p3->next=p7;
    node *ans=new node();
    ans=search_bst(p1,65);
   cout<<ans->data;
    return 0;
}