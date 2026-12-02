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
    bool search(int val);
    void preorder();
    void inorder();
    void postorder();
    void print();

private:
    bool searchRecursive(Node* current, int val);
    Node* insertRecursive(Node* current, Node* newNode);
    void preorderRecursive(Node*current);
    void inorderRecursive(Node*current);
    void postorderRecursive(Node*current);
};

#endif // BINARYSEARCHTREE_H
