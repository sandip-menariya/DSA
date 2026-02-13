#include<iostream>

using namespace std;

struct node
{
    int size;
    int f,r;
    int *arr;
};

node *insert_data(node *dequeue)
{
    int index=0,elements,data;
    if(is_full(dequeue))
    {
        cout<<"queue is full\n";
        return dequeue;
    }
    else
    {
    cout<<"how much elements you want to insert in the queue : \n";
    cin>>elements;
    cout<<"insert data in the list: \n";
    while (index<elements)
    {
        cin>>data;
        if(is_full(dequeue))
        {
            cout<<"queue is full \n";
            return dequeue;
        }
        dequeue->arr[(dequeue->r+1)%dequeue->size]=data;
    }
    }
}

bool is_empty(node *dequeue)
{
    if(dequeue->f==dequeue->r)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

bool is_full(node *dequeue)
{
    if(((dequeue->r+1)%dequeue->size)==dequeue->f)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    node *dqueue=new node();
    cout<<"enter the size of the queue: "<<endl;
    cin>>dqueue->size;
    dqueue->f=dqueue->r=0;
    dqueue->arr=(int *)malloc(dqueue->size*sizeof(int));

    return 0;
}