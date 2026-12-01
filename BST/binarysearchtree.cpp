#include <iostream>
#include "binarysearchtree.h"

using std::cout;
using std::endl;

BinarySearchTree::BinarySearchTree() {
    root = nullptr;
}

void BinarySearchTree::print(){
    cout << "Holis" << endl;
}

void BinarySearchTree::insert(int val) {
    Node* newNode = new Node(val);

    if(root == nullptr) {
        root = newNode;
        return;
    }
    if(val < root->value) {
        root->left = insertRecursive(root->left, newNode);
    } else if (val > root->value){
        root->right = insertRecursive(root->right, newNode);
    }
}

Node* BinarySearchTree::insertRecursive(Node* current, Node* newNode){
    if(current == nullptr){
        return newNode;
    }

    if(newNode->value < current->value) {
        current->left = insertRecursive(current->left, newNode);
        return current;
    } else if (newNode->value > current->value){
        current->right = insertRecursive(current->right, newNode);
        return current;
    }
    return current;
}
