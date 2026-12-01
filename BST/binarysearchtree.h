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
    void print();
};

#endif // BINARYSEARCHTREE_H
