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
    while(root!=nullptr)
    {
    if(root->data==key)
    {
        return root;
    }
    else if(root->data>key)
    {
        root=root->prev;
    }
    else
    {
        root=root->next;
    }
    }
    return nullptr;
}

int main()
{
    node *p1=new node();
    p1->data=100;
    node *p2=new node();
    p2->data=80;
    node *p3=new node();
    p3->data=75;
    node *p4=new node();
    p4->data=90;
    node *p5=new node();
    p5->data=120;
    node *p6=new node();
    p6->data=110;
    node *p7=new node();
    p7->data=130;
    p1->prev=p2;
    p1->next=p5;
    p2->prev=p3;
    p2->next=p4;
    p5->prev=p6;
    p5->next=p7;
    node *ans=search_bst(p1,80);
    if(ans==nullptr)
    {
        cout<<"element not found";
    }
    else
    {
        cout<<"found: "<<ans->data;
    }
    return 0;
}