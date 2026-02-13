#include<iostream>
#include<stdlib.h>

using namespace std;

struct stack
{
    int size;
    int top;
    int *arr;
};

int is_stack_full(struct stack d)
{
    if(d.top>=d.size-1)
    {
        // cout<<"stack overflow";
        return 1;
    }
    else
    {
        return 0;
    }
}

int is_stack_empty(struct stack d)
{
    if(d.top==-1)
    {
        // cout<<"stack is empty";
        return 1;
    }
    else
    {
        return 0;
    }
}

stack push(struct stack d)
{
    int element,data,index=0;
    cout<<"how many element you want to push in stack";
    cin>>element;
    if(d.top>=d.size-1)
    {
        is_stack_full(d);
        return d;
    }
    while(index<element && element<d.size)
    {
       d.top++;
       cout<<"insert data in the stack";
       cin>>data;
       d.arr[d.top]=data;
       index++;
    }
    return d;
}

stack pop(struct stack d)
{
    int element,index=0;
    cout<<"how many element you want to pop in stack";
    cin>>element;
    if(element>d.top+1)
    {
        cout<<"you can not pop element higher than top size";
        return d;
    }
    while(index<element && d.top>=0)
    {
       d.top--;
       index++;
    }
    if(is_stack_empty(d))
    {
     cout<<"stack is empty";
    }
    return d;
}


void display(struct stack t)
{
    for(int index=0;index<=t.top;index++)
    {
        cout<<t.arr[index];
    }
}

int main()
{
    int operation;
    string stp_oprtion,stop;
    struct stack s;
    s.size=30;
    s.top=-1;
    s.arr=(int*)malloc(s.size*sizeof(int));
    while (stp_oprtion!="y")
    {
        cout<<"which operation you want to perform on the stack 1.push 2.pop 3.display";
        cin>>operation;
        cout<<"if you want to stop operation press (y)";
        cin>>stp_oprtion;
        if (operation==1)
        {
            s=push(s);
        }
        else if (operation==2)
        {
            s=pop(s);
        }
        else if (operation==3)
        {
            display(s);
        }
        else
        {
            cout<<"not a valid operation";
        }        
    }
    return 0;
}
