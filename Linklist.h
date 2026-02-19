#include "Node.h"

#ifndef LINKLIST_H
#define LINKLIST_H

class Linklist{
    private:
        Node *first = nullptr;
        Node *last = nullptr;
        int sizes = 0;

        int checkRepeatedNode(Node *targetNode);
        
    public:
        Linklist();
        Linklist(Node *first, Node *last);
        int read(int pos);
        int getSize();
        int append(Node *newNode);
        int insert(Node *newNode, int pos);
        Node *remove(int pos);
        int wipe();
        
};

class Stack: private Linklist{
    public:
        Stack();
        ~Stack();

        void push(Node *newNode);
        Node *pop();
        int peek();
        int getSize();
        void showStack();
};

class Queue: private Linklist{
    public:
        Queue();
        ~Queue();

        void enqueue(Node *newNode);
        Node *dequeue();
        int peek();
        int getSize();
        void showQueue();

};

#endif