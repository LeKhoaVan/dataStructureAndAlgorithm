#include <iostream>
using namespace std;

struct Node
{
    int value;
    Node *next;

    Node() : value(0), next(nullptr) {}
    Node(int x) : value(x), next(nullptr) {}
    Node(int x, Node *next) : value(x), next(next) {}
};

void insertNodeToHead(Node *&head, int value);
void insertNodeToTail(Node *&head, int value);
void deleteNodeToHead(Node *&head);
void deleteNodeByValue(Node *&head, int delValue);
Node getNodeByValue(Node *&head, int value);
void printAllNode(Node *head);

void main()
{
    Node *head = nullptr;

    insertNodeToHead(head, 2);
}

void insertNodeToHead(Node *&head, int value)
{
    Node *newNode = new Node(value, head);
    head = newNode;
}

void insertNodeToTail(Node *&head, int value)
{
    Node *newNode = new Node(value, nullptr);

    if (!head)
    {
        head = newNode;
        return;
    }

    Node *temp = head;
    while (temp->next)
    {
        temp = temp->next;
    }

    temp->next = newNode;
}

void deleteNodeToHead(Node *&head)
{
    if (!head)
    {
        return;
    }

    Node *temp = head;
    head = temp->next;
    delete temp;
}

void deleteNodeByValue(Node *&head, int delValue)
{
    if (!head)
    {
        return;
    }

    if (head->value == delValue)
    {
        delete (head);
    }

    Node *temp = head;
    while (temp->next && temp->next->value != delValue)
    {
        temp = temp->next;
    }

    if (temp->next)
    {
        Node *delNode = temp->next;
        temp->next = temp->next->next;
        delete (delNode);
    }
}

Node getNodeByValue(Node *&head, int value)
{
    Node *temp = head;
    while (temp)
    {
        if (temp->value == value)
        {
            return *temp;
        }
        temp = temp->next;
    }

    return Node(-1, nullptr);
}

void printAllNode(Node *head)
{
    while (head)
    {
        cout << head->value << endl;
        head = head->next;
    }
}