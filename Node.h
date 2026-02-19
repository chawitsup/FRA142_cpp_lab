#ifndef NODE_H
#define NODE_H

class Node{
    private:
        int value  = 0;
        Node *next = nullptr;
        Node *prev = nullptr;

    public:
        Node();
        Node(int inputValue);
        Node(int inputValue, Node *nextNode);
        Node(int inputValue, Node *nextNode, Node *prevNode);

        int setValue(int inputValue);
        int getValue();
        void printValue();

        Node *getNextAddr();
        void setNextAddr(Node *addr);
        
        Node *getPrevAddr();
        void setPrevAddr(Node *addr);
};
#endif

