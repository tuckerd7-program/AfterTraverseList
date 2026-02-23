#include "Node.h"


// Stand-alone function (not a method) for inserting a new
// node after an exsting node in the list.
void insertAfter(Node* existingNodePtr, Node* newNodePtr) {
    // TO-DO:  Connect the new node so that it is after
    //         the existing node, without breaking the list
Node *temp = existingNodePtr->GetNext();
existingNodePtr->SetNext(newNodePtr);
newNodePtr->SetNext(temp);
}



// --------------------------------------------------------------


// Default constructor
Node::Node() {
    itemName = "";
    quantity = 0;
    next = nullptr; 
}

// Init constructor
Node::Node(string inItem, unsigned int inQuantity) {
    itemName = inItem;
    quantity = inQuantity;
    next = nullptr; 
}

// Return the pointer to the next node
Node *Node::GetNext() {
    return next;
}

// Update the next pointer of this node with a new value 
void Node::SetNext(Node* inNext) {
    next = inNext;
}


// Accessor methods for item fields
string Node::GetItemName() const {
    return itemName;
}

unsigned int Node::GetQuantity() const {
    return quantity;
}


// Output method for printing the 
void Node::PrintItemInfo() const {
    cout << GetItemName() << ", " << GetQuantity() << endl;
}

