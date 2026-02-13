#include <iostream>

using namespace std;

struct Node {
    int data;
    Node *next;
};

// Function to insert at the beginning of the linked list
Node* insert_at_first(Node *head, int data) {
    Node *newNode = new Node;
    newNode->data = data;
    newNode->next = head;
    return newNode;
}

// Function to insert at the end of the linked list
Node* insert_at_end(Node *head, int data) {
    Node *newNode = new Node;
    newNode->data = data;
    newNode->next = nullptr;

    if (head == nullptr) {
        return newNode;
    }

    Node *temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
    return head;
}

// Function to insert in between nodes
Node* insert_in_between(Node *head, int data, int position) {
    if (position < 0) {
        cout << "Invalid position" << endl;
        return head;
    }

    Node *newNode = new Node;
    newNode->data = data;

    if (position == 0) {
        newNode->next = head;
        return newNode;
    }

    Node *temp = head;
    int index = 0;
    while (temp != nullptr && index < position - 1) {
        temp = temp->next;
        index++;
    }

    if (temp == nullptr) {
        cout << "Position out of range" << endl;
        delete newNode;
        return head;
    }

    newNode->next = temp->next;
    temp->next = newNode;
    return head;
}

// Function to delete the first node
Node* delete_at_first(Node *head) {
    if (head == nullptr) {
        return nullptr;
    }

    Node *temp = head;
    head = head->next;
    delete temp;
    return head;
}

// Function to delete the last node
Node* delete_at_end(Node *head) {
    if (head == nullptr) {
        return nullptr;
    }

    if (head->next == nullptr) {
        delete head;
        return nullptr;
    }

    Node *temp = head;
    while (temp->next->next != nullptr) {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = nullptr;
    return head;
}

// Function to delete a node at a specific position
Node* delete_in_between(Node *head, int position) {
    if (position < 0) {
        cout << "Invalid position" << endl;
        return head;
    }

    if (position == 0) {
        return delete_at_first(head);
    }

    Node *temp = head;
    int index = 0;
    while (temp != nullptr && index < position - 1) {
        temp = temp->next;
        index++;
    }

    if (temp == nullptr || temp->next == nullptr) {
        cout << "Position out of range" << endl;
        return head;
    }

    Node *toDelete = temp->next;
    temp->next = toDelete->next;
    delete toDelete;
    return head;
}

// Function to traverse and print the linked list
void traverse(Node *head) {
    Node *temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node *head = nullptr;
    int operation, insertion, deletion, data, position;
    string stop;

    cout << "Which operation do you want to perform on the linked list? (1: Insertion, 2: Deletion, 3: Traverse): ";
    cin >> operation;

    if (operation == 1) {
        cout << "Which insertion operation do you want to perform? (1: Insert At First, 2: Insert At End, 3: Insert In Between): ";
        cin >> insertion;

        if (insertion == 1) {
            cout << "Insert data at first in linked list (type 'y' to stop): ";
            while (true) {
                cin >> data;
                head = insert_at_first(head, data);
                cout << "Continue? (type 'y' to stop): ";
                cin >> stop;
                if (stop == "y") break;
            }
        } else if (insertion == 2) {
            cout << "Insert data at end in linked list (type 'y' to stop): ";
            while (true) {
                cin >> data;
                head = insert_at_end(head, data);
                cout << "Continue? (type 'y' to stop): ";
                cin >> stop;
                if (stop == "y") break;
            }
        } else if (insertion == 3) {
            cout << "Insert data in between in linked list (type 'y' to stop): ";
            while (true) {
                cout << "Data: ";
                cin >> data;
                cout << "Position: ";
                cin >> position;
                head = insert_in_between(head, data, position);
                cout << "Continue? (type 'y' to stop): ";
                cin >> stop;
                if (stop == "y") break;
            }
        }
    } else if (operation == 2) {
        cout << "Which deletion operation do you want to perform? (1: Delete At First, 2: Delete At End, 3: Delete In Between): ";
        cin >> deletion;

        if (deletion == 1) {
            cout << "Delete data at first in linked list (type 'y' to stop): ";
            while (true) {
                head = delete_at_first(head);
                cout << "Continue? (type 'y' to stop): ";
                cin >> stop;
                if (stop == "y") break;
            }
        } else if (deletion == 2) {
            cout << "Delete data at end in linked list (type 'y' to stop): ";
            while (true) {
                head = delete_at_end(head);
                cout << "Continue? (type 'y' to stop): ";
                cin >> stop;
                if (stop == "y") break;
            }
        } else if (deletion == 3) {
            cout << "Delete data in between in linked list (type 'y' to stop): ";
            while (true) {
                cout << "Position: ";
                cin >> position;
                head = delete_in_between(head, position);
                cout << "Continue? (type 'y' to stop): ";
                cin >> stop;
                if (stop == "y") break;
            }
        }
    } else if (operation == 3) {
        traverse(head);
    }

    return 0;
}
