#ifndef BINARYSEARCHTREE_H
#define BINARYSEARCHTREE_H

#include "node.h"

class BinarySearchTree
{
public:
    //properties
    Node* root;
    BinarySearchTree();
    ~BinarySearchTree();

    // funcs
    void insert(int val);
    bool search(int val);
    void preorder();
    void inorder();
    void postorder();
    void print();
    void remove(int val);

    Node* min(Node* current);
    Node* successor(Node* node);

    Node* max(Node* current);
    Node* predecessor(Node* node);

private:
    bool searchRecursive(Node* current, int val);
    Node* removeRecursive(Node* current, int val);
    Node* insertRecursive(Node* current, Node* newNode);
    void preorderRecursive(Node*current);
    void inorderRecursive(Node*current);
    void postorderRecursive(Node*current);
    void destroyRecursive(Node* current);
};

#endif // BINARYSEARCHTREE_H
