#include<iostream>

using namespace std;

struct node
{
    int data;
    node *left;
    node *right;
    int height;
    int BF;
};

int height(node *ptr)
{
    if(ptr==nullptr)
    {
        return -1;
    }
    return 1+max(height(ptr->left),height(ptr->right));
}

int BalanceFactor(node *ptr)
{
    return height(ptr->left)-height(ptr->right);
}

node *AVL_BalanceFactor_And_Height_Insert(node *root)
{
    if(root!=nullptr)
    {
        root->BF=BalanceFactor(root);
        root->height=height(root);
        AVL_BalanceFactor_And_Height_Insert(root->left);
        AVL_BalanceFactor_And_Height_Insert(root->right);
    }
    return root;
}

node *LL_Rotation(node *root)
{
        if(root!=nullptr)
        {
            LL_Rotation(root->left);
            LL_Rotation(root->right);
        }
        node *nroot=new node();
        if(root->BF>1)
        {
        nroot=root->left;
        root->left=nroot->right;
        nroot->right=root;
        root->BF=BalanceFactor(root);
        nroot->BF=BalanceFactor(nroot);
        root->height=height(root);
        nroot->height=height(nroot);
        }
    return nroot;
}

void traverse(node *root)
{
    if(root!=nullptr)
    {
        cout<<root->data<<"\t";
        traverse(root->left);
        traverse(root->right);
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
    p1->data=50;
    p2->data=40;
    p3->data=30;
    p4->data=35;
    p5->data=60;
    p6->data=70;
    p1->left=p2;
    p2->left=p3;
    p3->right=p4;
    p1->right=p5;
    p5->right=p6;
    p1=AVL_BalanceFactor_And_Height_Insert(p1);
    p1=LL_Rotation(p1);
    traverse(p1);
    return 0;
}