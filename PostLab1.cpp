#include "Node.h"
#include "Linklist.h"
#include <iostream>
#include <stdlib.h>

using namespace std;

int main(){
    int deck[] = {0,3,1,0,0,0,0,2,6,5,9};
    Stack deckB;
    
    for (int i = 0; i < sizeof(deck) / sizeof(deck[0]); i++){
        Node *tempNode = (Node*) calloc(1, sizeof(Node));
        tempNode->setValue(deck[i]);

        if(deck[i] == 0){
            Node *tempNode2;
            if(tempNode2 = deckB.pop()){
                deckB.push(tempNode);
                deckB.push(tempNode2);
            }
            else{
                deckB.push(tempNode);
            }

        }
        else{
            deckB.push(tempNode);
        }
        
    }

    deckB.showStack();

    return 0;

}