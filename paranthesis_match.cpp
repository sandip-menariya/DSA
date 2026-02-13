#include<iostream>
#include<string.h>
#include<vector>
using namespace std;

struct stack 
{
    int top;
    int size;
    char *ptr;
};

stack *push(struct stack *ptr,char paran)
{
    if(ptr->top>=ptr->size-1)
    {
        cout<<"stack is full";
        return ptr;
    }
    ptr->top++;
    ptr->ptr[ptr->top]=paran;
    return ptr;
}


stack *pop(struct stack *ptr)
{
    if(ptr->top<0)
    {
        cout<<"stack is empty";
        return ptr;
    }
    char val= ptr->ptr[ptr->top];
    ptr->top--;
    return ptr;
}

int is_stack_empty(struct stack *ptr)
{
    if(ptr->top==-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

bool match_paranthesis(vector<char> equation)
{
    struct stack *sp=(struct stack*)malloc(sizeof(struct stack));
    int eq_size=equation.size();
    sp->top=-1;
    sp->size=eq_size;
    sp->ptr=(char*)malloc(sp->size*sizeof(char));
    for(int i=0;i<eq_size;i++)
    {
        if(equation[i]=='(')
        {
            push(sp,equation[i]);
        }
        else if(equation[i]==')')
        {
            if(is_stack_empty(sp))
            {
                return false;
            }
            pop(sp);
        }
    }
    if(is_stack_empty(sp))
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    string equation="3*4+(8+4)/6()";
    vector <char>arr(equation.begin(),equation.end());
    bool match_or_not=match_paranthesis(arr);
    cout<<match_or_not;
    return 0;
}