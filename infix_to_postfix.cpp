#include<iostream>

using namespace std;

struct stack
{
    int data;
    int top;
    int size;
    char *arr;
};

int is_operator(char ch)
{
    if(ch=='+'||ch=='-'||ch=='*'||ch=='/'||ch=='%')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int precedence(char ch)
{
    if(ch=='/'||ch=='*')
    {
        return 3;
    }
    else if(ch=='+'|| ch=='-')
    {
        return 2;
    }
    else
    {
        return 1;
    }
}

stack *push(stack *sp,char ch)
{
    if(sp->top>=sp->size-1)
    {
        cout<<"stack is full";
        return sp;
    }
    sp->top++;
    sp->arr[sp->top]=ch;
    return sp;
}

char pop(stack *sp)
{
    char ch;
    if(sp->top==-1)
    {
        cout<<"stack is empty";
    }
    ch=sp->arr[sp->top];
    sp->top--;
    return ch;
}

string postfix(string equation,stack *sp)
{
    string p="";
    for(int i=0;i<equation.length();i++)
    {
        if(is_operator(equation[i]))
        {
            if(precedence(equation[i])<precedence(sp->arr[sp->top]) || sp->top==-1)
            {
                push(sp,equation[i]);
            }
            else{
                p.push_back(equation[i]);
                p.push_back(pop(sp));
            }
        }
        else
        {
            p.push_back(equation[i]);
        }
    }
    return p;
}

int main()
{
    string ans;
    string equation="a+b/2-5*9";
    struct stack *sp=(struct stack*)malloc(sizeof(struct stack));
    sp->top=-1;
    sp->arr=(char*)malloc(sizeof(equation));
    sp->size=equation.length();
    ans=postfix(equation,sp);
    cout<<ans;
    return 0;
}