#include<iostream>
#include<string>

using namespace std;

struct stack
{
    char data;
    stack *next;
};

stack *insert_operators(struct stack *stk,char smbl)
{
    if(stk==nullptr)
    {
        stk->data=smbl;
        return stk;
    }
    struct stack *ptr=new stack();
    ptr->data=smbl;
    ptr->next=stk;
    return ptr;
}

struct stack *pop(struct stack *stk,char &ch)
{
    if(stk==nullptr)
    {
        cout<<"stack underflow\n";
        return stk;
    }
    ch=stk->data;
    struct stack *temp=new stack();
    temp=stk;
    stk=stk->next;
    free(temp);
    return stk;
}

bool is_symbol(char ch)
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
    if(ch=='+' || ch=='-')
    {
        return 1;
    }
    else if(ch=='*' || ch=='/' || ch=='%')
    {
        return 2;
    }
    return 0;
}

bool is_empty(struct stack* stk)
{
    if(stk==nullptr)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

string postfix(string str)
{
    int i=0;
    string newstr;
    struct stack *head=new stack();
    char ch;
    while (i<str.length())
    {
        if(is_symbol(str[i]))
        {
            while(head!=nullptr && precedence(head->data)>=precedence(str[i]))
            {
                head=pop(head,ch);
                newstr.push_back(ch);
            }
            head=insert_operators(head,str[i]);
        }
        else if(str[i]=='[' || str[i]=='(')
        {
            head=insert_operators(head,str[i]);
        }
        else if(str[i]==']')
        {
            while (head!=nullptr && head->data!='[')
            {
                head=pop(head,ch);
                newstr.push_back(ch);
            }
            head=pop(head,ch);
        }
        else if(str[i]==')')
        {
            while (head!=nullptr && head->data!='(')
            {
                head=pop(head,ch);
                newstr.push_back(ch);
            }
                head=pop(head,ch);
        }
        else
        {
            newstr.push_back(str[i]);
        }
        i++;
    }
        while(head!=nullptr)
        {
            head=pop(head,ch);
            newstr.push_back(ch);
        }
    return newstr;
}


int main()
{
    string equation="A+[(B+C)+(D+E)*F]/G";
    string equation2="A-B-D*E/F+B*C";
    cout<<"infix: "<<equation<<endl;
    cout<<"infix: "<<equation2<<endl;
    string postfixstr=postfix(equation);
    string postfixstr2=postfix(equation2);
    cout<<"postfix: "<<postfixstr<<endl;
    cout<<"postfix: "<<postfixstr2<<endl;
    return 0;
}
