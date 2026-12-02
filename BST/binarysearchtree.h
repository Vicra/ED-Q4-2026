#ifndef BINARYSEARCHTREE_H
#define BINARYSEARCHTREE_H

#include "node.h"

class BinarySearchTree
{
public:
    //properties
    Node* root;
    BinarySearchTree();

    // funcs
    void insert(int val);
    Node* insertRecursive(Node* current, Node* newNode);

    bool search(int val);
    bool searchRecursive(Node* current, int val);

    void print();
};

#endif // BINARYSEARCHTREE_H
