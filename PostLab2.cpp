#include "Node.h"
#include "Linklist.h"
#include <iostream>
#include <stdlib.h>

using namespace std;

int main(){
    int row[] = {5,6,4,9,2,7,1};
    Queue row2;
    Queue row3;
    
    for (int i = 0; i < sizeof(row) / sizeof(row[0]); i++){
        Node *tempNode = (Node*) calloc(1, sizeof(Node));
        tempNode->setValue(row[i]);

        if(row[i] % 2 == 0){
            row2.enqueue(tempNode);
        }
        else{
            row3.enqueue(tempNode);
        }

        if(row2.peek() > row3.peek() && row2.getSize() > 0 && row3.getSize() > 0){
            tempNode = row2.dequeue();
            row2.enqueue(tempNode);
        }
        else if(row2.peek() < row3.peek() && row2.getSize() > 0 && row3.getSize() > 0){
            tempNode = row3.dequeue();
            row3.enqueue(tempNode);
        }

        
        
    }

    row2.showQueue();
    cout << "****************************************************************" << endl;
    row3.showQueue();

    return 0;

}