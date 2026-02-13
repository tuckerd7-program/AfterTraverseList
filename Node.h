#ifndef NODE_H_
#define NODE_H_

#include<iostream>
#include<string>

using namespace std;


// Class for objects that act *both* as a linked list node *and*
// a mechanism to store item information
class Node {
public:
    Node();
    Node(string inItem, unsigned int inQuantity);

    // Next ptr book keeping
    Node *GetNext();
    void SetNext(Node* inNext);

    // Accessors for item members
    string GetItemName() const;
    unsigned int GetQuantity() const;

    // Output
    void PrintItemInfo() const;

private:
    Node *next;
    string itemName;
    unsigned int quantity;
};


// Prototype for the function to insert after an existing node
void insertAfter(Node* existingNodePtr, Node* newNodePtr);


#endif