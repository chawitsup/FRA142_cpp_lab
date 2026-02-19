#include <iostream>
#include "Node.h"
#include "Linklist.h"

using namespace std;

int main(){
    Node nodeA(5,nullptr);
    Node nodeB(7,nullptr);
    Node nodeC(9,nullptr);
    Node nodeD(11,nullptr);
    Node nodeE(13,nullptr);

    //Linklist notArray(&nodeA, &nodeE);
    Linklist notArray;

    notArray.insert(&nodeA,0);
    notArray.insert(&nodeB,-1);
    notArray.insert(&nodeC,-1);
    notArray.insert(&nodeD,-1);
    notArray.insert(&nodeE,-1);

    notArray.remove(-1);
    notArray.remove(-1);
    notArray.remove(-1);
    notArray.remove(-1);
    notArray.remove(-1);
    
    cout <<"&A: " << &nodeA << "\tNext:" << nodeA.getNextAddr() << "\tPrev:" << nodeA.getPrevAddr() << endl;
    cout <<"&B: " << &nodeB << "\tNext:" << nodeB.getNextAddr() << "\tPrev:" << nodeB.getPrevAddr() << endl;
    cout <<"&C: " << &nodeC << "\tNext:" << nodeC.getNextAddr() << "\tPrev:" << nodeC.getPrevAddr() << endl;
    cout <<"&D: " << &nodeD << "\tNext:" << nodeD.getNextAddr() << "\tPrev:" << nodeD.getPrevAddr() << endl;
    cout <<"&E: " << &nodeE << "\tNext:" << nodeE.getNextAddr() << "\tPrev:" << nodeE.getPrevAddr() << endl;
    cout <<"-------------------------------------------\n";
    
   return 0;
}