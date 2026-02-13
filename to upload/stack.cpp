# include<iostream>

using namespace std;

struct stack
{
    int top;
    int size;
    int *arr;
};

int is_stack_full(struct stack stk)
{
    if(stk.top>=stk.size-1)
    {
        // cout<<"stack overflow";
        return 1;
    }
    else
    {
        return 0;
    }
}

int is_stack_empty(struct stack stk)
{
    if(stk.top==-1)
    {
        // cout<<"stack is empty";
        return 1;
    }
    else
    {
        return 0;
    }
}

stack push(struct stack stk)
{
    int data;
    cout<<"insert data you want to push";
    cin>>data;
    if(is_stack_full(stk))
    {
        cout<<"stack is full";
        return stk;
    }
       stk.top++;
       stk.arr[stk.top]=data;
        return stk;
}

stack pop(struct stack stk)
{
    if(is_stack_empty(stk))
    {
        cout<<"stack is empty";
        return stk;
        // free(stk.arr);
    }
       stk.top--;
    return stk;
}


void display(struct stack stk)
{
    int index=0;
    for(index=0;index<=stk.top;index++)
    {
        cout<<stk.arr[index];
    }
}

int main()
{
    struct stack stk;
    stk.size=5;
    stk.top=-1;
    stk.arr=(int*)malloc(stk.size*sizeof(int));
    stk=push(stk);
    stk=push(stk);
    stk=push(stk);
    stk=push(stk);
    stk=push(stk);
    display(stk);
    return 0;
}