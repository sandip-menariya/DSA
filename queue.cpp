#include<iostream>

using namespace std;
 
struct queue
{
    int size;
    int front;
    int rear;
    int *arr;
};

queue *enqueue(queue *qo)
{
    int data,elements,index=0;
    cout<<"how much element you want to enque";
    cin>>elements;
    cout<<"enque data in queue";
    if(qo->front>=qo->size-1)
    {
        cout<<"queue is full";
        return qo;
    }
    while (index<elements)
    {
        cin>>data;
        qo->rear++;
        qo->arr[qo->rear]=data;
        index++;
    }
    return qo;
    
}

queue *denqueue(queue *qo)
{
    int elements,index=0;
    cout<<"how much element you want to denque";
    cin>>elements;
    if(qo->front==qo->rear)
    {
        cout<<"queue is empty";
        return qo;
    }
    while (index<=elements)
    {
        qo->front++;
        index++;
    }
    return qo;
    
}

void traverse(queue *qo)
{
    if(qo->rear==qo->front)
    {
        cout<<"queue is empty";
    }
    else
    {
    qo->rear++;
    while(qo->front<qo->rear)
    {
       cout<<qo->arr[qo->front]<<"\t";
       qo->front++;
    }
    }
    
}

int main()
{
    struct queue *qo=(struct queue*)malloc(sizeof(struct queue));
    qo->rear=-1;
    qo->front=-1;
    qo->size=50;
    qo->arr=(int*)malloc(qo->size*sizeof(int));
    qo=enqueue(qo);
    qo=denqueue(qo);
    traverse(qo);
    return 0;
}