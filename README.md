# CSCI 208 Week 7 Lab
Please complete the `main.cc` and `Node.cc` source files.  You program should:
* Ask the user how many items their list will have
* Query the user for the item name and quantity for each item
* Store the items in a linked list
* The *after* that, traverse the list and print the items

Your tasks are to:
1. Get the `insertAfter()` function in `Node.cc` working
2. Make sure the list traversal for output in `main.cc` is working


## Example Session:
```
Let's make a list!
How many items are on your list? 3

Item Name: Oranges
Quantity:  2

Item Name: Paper
Quantity:  500

Item Name: Gasoline
Quantity:  2


List:
-----
Gasoline, 2
Paper, 500
Oranges, 2
```

**NOTE**:  You do not have to reverse the list.  The program inserts to the *front* of the list, which means the nodes stack back-to-front.  Traversal will be in reverse order from insertion.


## How to Build & Run the Program
We'll be using `make` to build programs in this class (**NOT** the VSCode "run" button).  To build the project use the `make` command.  To run the program, just type it's name:

```
make
./lab7-main.exe
```

## How to Submit the Program
When you make changes to code, you should *commit* those changes to the repository.  When you do so, you'll need to give a message.  When you are ready to upload all those changes to GitHub, you *push* your repo to the server:

```
git commit -m "Write a short, descriptive message here"
git push
```

The push will require your credentials.  Again: the username is your GitHub username, the password is that long token string.  It's a good idea to go back to GitHub, refresh the project page, and make sure you see the code you expect to see.

Then just go into BlackBoard and submit the URL for you repository on GitHub in BlackBoard.  I can access your GitHub repository.  You don't need to attach code or screenshots (and don't do that). 


