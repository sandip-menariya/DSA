#include<iostream>

using namespace std;

struct circular_queue
{
    int front;
    int rear;
    int size;
    int *arr;
};

int is_queue_empty(circular_queue *qo)
{
    if(qo->front==qo->rear)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int is_full(circular_queue *qo)
{
    if((qo->rear+1)%qo->size==qo->front)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
circular_queue *enqueue(circular_queue *qo)
{
    int element,index=0,data;
    if(is_full(qo))
    {
        cout<<"queue is full ";
        return qo;
    }
    cout<<"how much elements you want to enqueue";
    cin>>element;
    cout<<"insert data in the queue";
    while (index<element)
    {
        cin>>data;
        if(is_full(qo))
        {
            cout<<"queue is full";
            break;
        }
        qo->rear=(qo->rear+1)%qo->size;
        qo->arr[qo->rear]=data;
        index++;
    }
    return qo;
}
circular_queue *denqueue(circular_queue *qo)
{
    int element,index=0;
    if(is_queue_empty(qo))
    {
        cout<<"queue is empty ";
        return qo;
    }
    cout<<"how much elements you want to denqueue";
    cin>>element;
    while (index<element)
    {
        qo->front=(qo->front+1)%qo->size;
        if(is_queue_empty(qo))
        {
            cout<<"queue is empty";
            break;
        }
        index++;
    }
    return qo;
}

void traverse(circular_queue *qo)
{
    int index=qo->front+1;
    while (true)
    {
        cout<<qo->arr[index]<<"\t";
        if(index==qo->rear) break;
        index=(index+1)%qo->size;
    }
}

int main()
{
    struct circular_queue *qo=(struct circular_queue*)malloc(sizeof(struct circular_queue));
    qo->front=qo->rear=0;
    qo->size=4;
    qo->arr=(int*)malloc(qo->size*(sizeof(int)));
    qo=enqueue(qo);
    qo=denqueue(qo);
    qo=enqueue(qo);
    traverse(qo);
    return 0;
}


