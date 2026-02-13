#include<iostream>

using namespace std;

struct de_queue
{
    int size;
    int f;
    int r;
    int *arr;

};

struct de_queue* enqueue(struct de_queue *q)
{
    int data,elements,index=0;
    if(q->r==q->size-1)
    {
        cout<<"queue is full";
    }
    else
    {
        cout<<"how many elements you want to enqueue in the queue";
        cin>>elements;
        cout<<"insert data in the list";
        while (index<elements)
        {
        if(q->r==q->size-1)
        {
        cout<<"queue is full";
        break;
        }
        else
        {
            cin>>data;
            q->r++;
            q->arr[q->r]=data;
            index++;
        }
        }
    }
    return q;

}

void traverse(struct de_queue *q)
{
    if(q->r==-1)
    {
        cout<<"queue is empty";
    }
    else
    {
        while (q->f<q->r)
        {
        q->f++;
        cout<<"element is: "<<q->arr[q->f];
        }
    }
}

int main()
{
    int size;
    struct de_queue *queue=new de_queue();
    cout<<"how big queue you want to implement";
    cin>>size;
    queue->size=size;
    queue->arr=(int *)calloc(queue->size,sizeof(int));
    queue->f=queue->r=-1;
    queue=enqueue(queue);
    traverse(queue);
    return 0;
}