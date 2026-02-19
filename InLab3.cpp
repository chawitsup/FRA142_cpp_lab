#include <iostream>
#include "Linklist.h"
#include "Node.h"

using namespace std;

int main(){ 
    Node nodeA(5,nullptr);
    Node nodeB(7,nullptr);
    Node nodeC(9,nullptr);
    Node nodeD(11,nullptr);
    Node nodeE(13,nullptr);


    Stack notQueue;

    notQueue.push(&nodeA);
    notQueue.push(&nodeB);
    notQueue.push(&nodeC);
    notQueue.push(&nodeD);
    notQueue.push(&nodeE);

    cout << notQueue.peek() << endl;
    cout << notQueue.pop()->getValue() << endl;
    cout << notQueue.peek() << endl;
    cout << notQueue.pop()->getValue() << endl;
    cout << notQueue.peek() << endl;
    cout << notQueue.pop()->getValue() << endl;
    cout << notQueue.peek() << endl;
    cout << notQueue.pop()->getValue() << endl;
    cout << notQueue.peek() << endl;
    cout << notQueue.pop()->getValue() << endl;
    cout << notQueue.peek() << endl;
    cout << notQueue.pop()->getValue() << endl;

/*

    Queue notStack;

    notStack.enqueue(&nodeA);
    notStack.enqueue(&nodeB);
    notStack.enqueue(&nodeC);
    notStack.enqueue(&nodeD);
    notStack.enqueue(&nodeE);

    cout << notStack.peek() << endl;
    cout << notStack.dequeue()->getValue() << endl;
    cout << notStack.peek() << endl;
    cout << notStack.dequeue()->getValue() << endl;
    cout << notStack.peek() << endl;
    cout << notStack.dequeue()->getValue() << endl;
    cout << notStack.peek() << endl;
    cout << notStack.dequeue()->getValue() << endl;
    cout << notStack.peek() << endl;
    cout << notStack.dequeue()->getValue() << endl;
    cout << notStack.peek() << endl;
    cout << notStack.dequeue()->getValue() << endl;
*/
}