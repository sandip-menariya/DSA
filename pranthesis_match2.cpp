#include<iostream>

using namespace std;

struct stack
{
    int data;
    int top;
    int size;
    int *arr;
};

struct stack *push(stack *ptr,char ch)
{
    // stack *ptr=(struct stack*)malloc(sizeof(struct stack));
    if(ptr->top==ptr->size-1)
    {
        cout<<"stack is full";
        return ptr;
    }
    ptr->top++;
    ptr->arr[ptr->top]=ch;
    return ptr;

}

struct stack *pop(stack *ptr)
{
    // stack *ptr=(struct stack*)malloc(sizeof(struct stack));
    if(ptr->top<0)
    {
        cout<<"stack is empty";
        return ptr;
    }
    ptr->top--;
    return ptr;

}

int is_stk_empty(struct stack *ptr)
{
    if(ptr->top<0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int is_stk_full(struct stack *ptr)
{
    if(ptr->top==ptr->size-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int check_paranthesis(string equation)
{
    int data,i=0;
    stack *sp=(struct stack*)malloc(sizeof(struct stack));
    sp->size=equation.length();
    sp->arr=(int*)malloc(sp->size*sizeof(int));
    sp->top=-1;
    while(equation[i]!='\0')
    {
        if(equation[i]=='(')
        {
            if(is_stk_full(sp))
            {
                return 0;
            }
            else
            {
            sp=push(sp,equation[i]);
            }
        }
        else if(equation[i]==')')
        {
            if(is_stk_empty(sp))
            {
                return 0;
            }
            else
            {
                pop(sp);
            }
        }
        i++;
    }
    if(is_stk_empty(sp))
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
   int match;
   string equation="2*(a+b)/(x)";
   match=check_paranthesis(equation);
   if(match)
   {
    cout<<"equation is satisfied";
   }
   else
   {
    cout<<"equation is not satisfied";
   }
   return 0;
}