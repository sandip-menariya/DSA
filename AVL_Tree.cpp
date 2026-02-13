#include<iostream>

using namespace std;

struct node
{
    int data;
    node *next;
    node *prev;
    int height;
    int BF;
};

int height(node *ptr)
{
    if(ptr==nullptr)
    {
        return -1;
    }
    return 1+max(height(ptr->prev),height(ptr->next));
}

int BalanceFactor(node *ptr)
{
    return height(ptr->prev)-height(ptr->next);
}

node *AVL_insert_BF(node *root)
{
    if(root!=nullptr)
    {
        root->BF=BalanceFactor(root);
        AVL_insert_BF(root->prev);
        AVL_insert_BF(root->next);
    }
}

node *AVL_Insert_height(node *root)
{
        if(root!=nullptr)
        {
        root->height=height(root);
        AVL_Insert(root->prev);
        AVL_Insert(root->next);
        }
        return root;
}

void traverse(node *root)
{
    if(root!=nullptr)
    {
        traverse(root->prev);
        cout<<root->data<<","<<root->height<<"\t";
        traverse(root->next);
    }
}

int main()
{
    node *p1=new node();
    node *p2=new node();
    node *p3=new node();
    node *p4=new node();
    node *p5=new node();
    node *p6=new node();
    node *p7=new node();
    node *p8=new node();
    node *p9=new node();
    node *p10=new node();
    p1->data=45;
    p2->data=30;
    p3->data=60;
    p4->data=20;
    p5->data=48;
    p6->data=55;
    p7->data=65;
    p8->data=80;
    p1->next=p3;
    p1->prev=p2;
    p2->prev=p4;
    p3->prev=p5;
    p5->next=p6;
    p3->next=p7;
    p7->next=p8;
    p1=AVL_Insert(p1);
    traverse(p1);
    return 0;
}