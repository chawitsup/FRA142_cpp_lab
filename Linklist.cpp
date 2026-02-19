#include "Node.h"
#include "Linklist.h"
#include <iostream>

using namespace std;

Linklist::Linklist(){
    first = nullptr;
    last = nullptr;
    sizes = 0;
}

Linklist::Linklist(Node *firstNodeAddr, Node *lastNodeAddr){
    first = firstNodeAddr;
    last = lastNodeAddr;
    firstNodeAddr->setPrevAddr(nullptr);
    firstNodeAddr->setNextAddr(lastNodeAddr);
    lastNodeAddr->setPrevAddr(firstNodeAddr);
    lastNodeAddr->setNextAddr(nullptr);
    sizes = 2;
}

int Linklist::read(int pos){

    if(pos < 0){
        pos = sizes + pos;
    }

    if(pos > sizes || pos < 0){
        cout << "Error: Index out of bound" << endl;
        return 0;
    }
    
    Node *tempAddr = first;
    for(int i = 0; i < pos; i++){
        tempAddr = tempAddr->getNextAddr();
    }

    return tempAddr->getValue();
}

int Linklist::getSize(){
    return sizes;
}


int Linklist::append(Node *newNode){
    if(Linklist::checkRepeatedNode(newNode)){
        cout << "Error: Node already exists in the link list!" << endl;
        return 1;
    }

    if(sizes == 0){
        newNode->setNextAddr(nullptr);
        newNode->setPrevAddr(nullptr);
        first = newNode;
        last = newNode;
    }

    else{
        last->setNextAddr(newNode);
        newNode->setNextAddr(nullptr);
        newNode->setPrevAddr(last);
        last = newNode;
    }

    sizes++;
    
    return 0;

}

int Linklist::insert(Node *newNode, int pos){
    if(pos < 0){
        pos = sizes + pos + 1;
    }

    if(pos > sizes || pos < 0){
        cout << "Error: index out of bound!!" << endl;
        return 1;
    }

    if(Linklist::checkRepeatedNode(newNode)){
        cout << "Error: Node already exists in the link list!" << endl;
        return 1;
    }

    if (sizes == 0){
        newNode->setNextAddr(nullptr);
        newNode->setPrevAddr(nullptr);
        first = newNode;
        last = newNode;
        sizes ++;
        return 0;
    }

    if (pos == 0){

        first->setPrevAddr(newNode);
        newNode->setNextAddr(first);
        newNode->setPrevAddr(nullptr);
        first = newNode; 

    }

    else if(pos == sizes){
            last->setNextAddr(newNode);
            newNode->setNextAddr(nullptr);
            newNode->setPrevAddr(last);
            last = newNode;
        }

    else{
        Node *tempAddr = first;//0
        Node *tempNextAddr = first->getNextAddr();//1

        for (int i = 1; i < pos; i++){
            
            tempNextAddr = tempNextAddr->getNextAddr();//2

        }
        tempAddr = tempNextAddr->getPrevAddr();//1
            
        tempAddr->setNextAddr(newNode);
        newNode->setNextAddr(tempNextAddr);
        newNode->setPrevAddr(tempAddr);
        tempNextAddr->setPrevAddr(newNode);
        
    }
    
    sizes++;

    return 0;
}

Node *Linklist::remove(int pos){

    Node *retObj = nullptr;

    if(pos < 0){
        pos = sizes + pos;
    }
    
    if(pos > sizes || pos < 0){
        cout << "Index out of bound" << endl;
        return 0;
    }

    if(sizes == 1){
        first->setNextAddr(nullptr);
        first->setPrevAddr(nullptr);
        Node *tempNode = first;
        first = nullptr;
        last = nullptr;

        sizes --;
        return tempNode;
    }
    
    if(pos == 0){
        Node *tempNextAddr = first->getNextAddr();
        retObj = first;
        first->setNextAddr(nullptr);
        first = tempNextAddr;
        tempNextAddr->setPrevAddr(nullptr);
    }

    else if(pos == sizes - 1){
            Node *tempAddr = last;
            last = last->getPrevAddr();
            last->setNextAddr(nullptr);
            tempAddr->setNextAddr(nullptr);
            tempAddr->setPrevAddr(nullptr);
            retObj = tempAddr;
        }
    
    else{

        Node *tempAddr = first->getNextAddr();//1
        Node *tempNextAddr = tempAddr->getNextAddr();//2

        for(int i = 1; i < pos; i++){
        tempNextAddr = tempNextAddr->getNextAddr();//3
        }

        tempAddr = tempNextAddr->getPrevAddr();//2
        Node *tempPrevAddr = tempAddr->getPrevAddr();//1
        

        tempPrevAddr->setNextAddr(tempNextAddr);
        tempAddr->setNextAddr(nullptr);
        tempAddr->setPrevAddr(nullptr);
        tempNextAddr->setPrevAddr(tempPrevAddr);

        retObj = tempAddr;        

    }

    sizes--;
    
    return retObj;
}

int Linklist::wipe(){
    while (sizes > 1){
        Linklist::remove(sizes-1);
    }
    sizes = 0;
    first = nullptr;
    last = nullptr;
    return 0;
}


int Linklist::checkRepeatedNode(Node *targetNode){

    Node *indexedNode = first;
    for(int i=1; i < sizes; i++){
        if(targetNode == indexedNode){
            return 1;
        }
        indexedNode = indexedNode->getNextAddr();
        
    }

    return 0;


}

Stack::Stack():Linklist(){

}

Stack::~Stack(){

}

void Stack::push(Node *newNode){
    Stack::insert(newNode,0);
}

Node *Stack::pop(){
    if(Stack::getSize() <= 0){
        cout << "Stack is empty" << endl;
        return nullptr;
    }
    else{
        return Stack::remove(0);
    }
    
}

int Stack::peek(){
    if(Stack::getSize() <= 0){
        cout << "Stack is empty" << endl;
        return -1;
    }
    else{
        return Stack::read(0);
    }
    

}

int Stack::getSize(){
    return Linklist::getSize();
}

void Stack::showStack(){
    for(int i = 0; i < Linklist::getSize();i++){
        cout << Linklist::read(i) << endl;
    }
}

Queue::Queue():Linklist(){

}

Queue::~Queue(){

}

void Queue::enqueue(Node *newNode){
    Queue::append(newNode);
}

Node *Queue::dequeue(){
    if(Queue::getSize() <= 0){
        cout << "Queue is empty" << endl;
        return nullptr;
    }
    else{
        return Queue::remove(0);
    }
    
}

int Queue::peek(){
    if(Queue::getSize() <= 0){
        cout << "Queue is empty" << endl;
        return -1;
    }
    else{
        return Queue::read(0);
    }
    

}

int Queue::getSize(){
    return Linklist::getSize();
}

void Queue::showQueue(){
    for(int i = 0; i < Linklist::getSize();i++){
        cout << Linklist::read(i) << endl;
    }
}