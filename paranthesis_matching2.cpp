# include<iostream>

using namespace std;

struct stack
{
    int top;
    int size;
    char *ptr;
};

struct stack *push(stack *sptr,char data)
{
    if(sptr->top>=sptr->size-1)
    {
        cout<<"stack is full";
        return sptr;
    }
    int top=sptr->top++;
    sptr->ptr[top]=data;
    return sptr;
}

struct stack *pop(stack *sptr)
{
    if(sptr->top<0)
    {
        cout<<"stack is empty";
        free(sptr);
        return sptr;
    }
    sptr->top--;
    return sptr;
}

int is_stack_empty(stack *sptr)
{
    if(sptr->top<0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int is_stack_full(stack *sptr)
{
    if(sptr->top>=sptr->size-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int paranthesis_match(string arr)
{
    stack *sptr=(struct stack*)malloc(sizeof(struct stack));
    sptr->top=-1;
    int len=sptr->size=arr.size();
    sptr->ptr=(char*)malloc(sizeof(sptr->size));
    for(int i=0;i<len;i++)
    {
        if(arr[i]=='(')
        {
            push(sptr,arr[i]);
        }
        else if(arr[i]==')')
        {
            if(is_stack_empty(sptr))
            {
                return 0;
            }
            pop(sptr);
        }
    }
    if (is_stack_empty(sptr))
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
    string eq="a*9(4-2)/3*(4/2)";
    int result=paranthesis_match(eq);
    if(result==1)
    {
        cout<<"equation satisfied";
    }
    else
    {
        cout<<"equation not satisfied";
    }
    return 0;
}