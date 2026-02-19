#include "Node.h"
#include <iostream>
using namespace std;

Node::Node(){
    value = 0;
    next = nullptr;
    prev = nullptr;
}

Node::Node(int inputValue){
    value = inputValue;
}

Node::Node(int inputValue, Node *nextNode){
    value = inputValue;
    next = nextNode;
}

Node::Node(int inputValue, Node *nextNode, Node *prevNode){
    value = inputValue;
    next = nextNode;
    prev = prevNode;
}

int Node::getValue(){
    return value;
}

int Node::setValue(int inputValue){
    value = inputValue;
    return 0;
}

void Node::printValue(){
    cout << value;
}

Node *Node::getNextAddr(){
    return next;
}

void Node::setNextAddr(Node *addr){
    next = addr;
}

Node *Node::getPrevAddr(){
    return prev;
}

void Node::setPrevAddr(Node *addr){
    prev = addr;
}