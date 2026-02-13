#include<iostream>

using namespace std;

struct node
{
    int data;
    node *next;
    node* prev;
};

// // struct node *create_node(struct node *root)
// // {
// //     int data;
// //     bool condition=true;
// //     bool left_or_right;
// //     struct node *ptr=new node();
// //     cout<<"insert data in the root node";
// //     cin>>data;
// //     ptr->data=data;
// //     struct node *nptr=ptr;
// //     while (condition)
// //     {
// //         cout<<"where you want to insert data in the tree left(type 1) or right(type 0)";
// //         cin>>left_or_right;
// //         struct node *nnode=new node();
// //         if(left_or_right)
// //         {
// //             cout<<"insert data at left";
// //             cin>>data;
// //            nnode->data=data;
// //            nnode->prev=NULL;
// //            nnode->next=NULL;
// //            nptr->prev=nnode;
// //            nptr->next=NULL
           
// //         }

// //     }
    
// // }
struct node *create_node(node *parent=nullptr,bool isleft=true)
{
    int data;
    bool condition=true;
    bool left_or_right;
    struct node *ptr=new node();
    cout<<"insert data in the root node";
    cin>>data;
    ptr->data=data;
    ptr->prev=nullptr;
    ptr->next=nullptr;
    if(parent)
    {
        if(isleft)
        {
            parent->prev=ptr;
        }
        else
        {
            parent->next=ptr;
        }
    }
    char choice;
    cout<<"if you want to add child node type(y/n)";
    cin>>choice;
    if(choice=='y' || choice=='Y')
    {
        cout<<"do you want to add child at left of the tree type(y/n)";
        cin>>choice;
        create_node(ptr,(choice=='y' || choice=='Y'));
    }
    return ptr;
}

void traverse(struct node* root)
{
    if(root!=NULL)
    {
        cout<<root->data;
        traverse(root->prev);
        traverse(root->next);
    }
}

int main()
{
    struct node *root=new node();
    create_node(root);
    traverse(root);
    return 0;
}

// #include <iostream>

// using namespace std;

// struct node {
//     int data;
//     node *next;
//     node *prev;
// };

// node* create_node(node* parent = nullptr, bool isLeft = true) {
//     int data;
//     cout << "Insert data for the node: ";
//     cin >> data;

//     node* newNode = new node();
//     newNode->data = data;
//     newNode->next = nullptr;
//     newNode->prev = nullptr;

//     if (parent) {
//         if (isLeft) {
//             parent->prev = newNode;
//         } else {
//             parent->next = newNode;
//         }
//     }

//     char choice;
//     cout << "Do you want to add a child to this node? (y/n): ";
//     cin >> choice;

//     if (choice == 'y' || choice == 'Y') {
//         cout << "Insert left child? (y/n): ";
//         cin >> choice;
//         create_node(newNode, (choice == 'y' || choice == 'Y'));
//     }

//     return newNode;
// }

// void traverse(node* root) {
//     if (root != nullptr) {
//         cout << root->data << " ";
//         traverse(root->prev);
//         traverse(root->next);
//     }
// }

// int main() {
//     cout << "Creating the binary tree...\n";
//     node* root = create_node();
    
//     cout << "Traversing the tree:\n";
//     traverse(root);
//     cout << endl;

//     // Free memory (not shown here for simplicity)
//     // You may want to implement a function to delete all nodes to avoid memory leaks.
    
//     return 0;
// }
