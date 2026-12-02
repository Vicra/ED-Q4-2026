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

bool BinarySearchTree::search(int val) {
    if(root == nullptr) return false;
    return searchRecursive(root, val);
}

bool BinarySearchTree::searchRecursive(Node* current, int val){
    if(current == nullptr) return false;
    if (current->value == val){
        return true;
    }
    else if(val > current->value){
        cout << "recurring right..." << endl;
        bool a = searchRecursive(current->right, val);
        cout << "returning right..." << endl;
        return a;
    } else {
        cout << "recurring left..." << endl;
        bool b = searchRecursive(current->left, val);
        cout << "returning left..." << endl;
        return b;
    }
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
    return;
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

void BinarySearchTree::preorder(){
    return preorderRecursive(root);
}

void BinarySearchTree::inorder(){
    return inorderRecursive(root);
}

void BinarySearchTree::postorder(){
    return postorderRecursive(root);
}

void BinarySearchTree::preorderRecursive(Node* current){
    if(current == nullptr) return;
    cout << current->value << ",";
    preorderRecursive(current->left);
    preorderRecursive(current->right);
}

void BinarySearchTree::inorderRecursive(Node* current){
    if(current == nullptr) return;
    preorderRecursive(current->left);
    cout << current->value << ",";
    preorderRecursive(current->right);
}

void BinarySearchTree::postorderRecursive(Node* current){
    if(current == nullptr) return;
    preorderRecursive(current->left);
    preorderRecursive(current->right);
    cout << current->value << ",";
}
