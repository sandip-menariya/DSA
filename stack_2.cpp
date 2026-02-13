#include<iostream>

using namespace std;

struct stack
{
    int top;
    int size;
    int *arr;
};


int main()
{
    int data,size,elements,i=0;
    cout<<"how much size you want to create the stack";
    cin>>size;
    struct stack *st=(struct stack *)malloc(sizeof(struct stack));
    st->size=size;
    st->top=-1;
    st->arr=(int *)malloc(size*sizeof(int));
    cout<<"insert data in the stack";
    st->top++;
    while(st->top<size)
    {
        cin>>data;
        st->arr[st->top]=data;
        st->top++;

    }
    for(int i=0;i<st->top;i++)
    {
        cout<<st->arr[i]<<"\t";
    }  
    cout<<"how much elements you want to pop";
    cin>>elements;  
    while(i<elements)
    {
        st->top--;
        i++;
    }

    for(int i=0;i<=st->top;i++)
    {
        cout<<st->arr[i]<<"\t";
    }  
    return 0;
}