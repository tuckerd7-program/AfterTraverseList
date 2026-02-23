#include<iostream>
#include<string>

#include "Node.h"

using namespace std;

int main() {
    // Prompt the user for the size of the list
    unsigned int listSize = 0;
    cout << "Let's make a list!" << endl;
    cout << "How many items are on your list? ";
    cin >> listSize;
    cout << endl;

    // Create a dummy head node with which to manipulate the list
    Node *headPtr = new Node();

    // Load the list with items!
    for (int idx=0; idx<listSize; idx++) {
        // Get the item info from user
        string name;
        unsigned int quantity;
        cout << "Item Name: ";
        cin >> name;
        cout << "Quantity:  ";
        cin >> quantity;
        cout << endl;  
        cin.ignore();

        // Store that information in the list
        Node *newNodePtr = new Node(name, quantity);
        insertAfter(headPtr, newNodePtr);
    }

    // Traverse the list and print each item
    cout << endl << "List:" << endl;
    cout << "-----" << endl;
    Node *currPtr = headPtr->GetNext();  // Start after the dummy head node
    while (currPtr != nullptr) {
        currPtr->PrintItemInfo();
        // TO-DO:   Move to the next node
    currPtr = currPtr->GetNext();
     }
    cout << endl;

    // The program worked super-great!
    return 0;
}
