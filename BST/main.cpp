#include <iostream>
using std::cout;
using std::endl;
#include "binarysearchtree.h"

int main(){
    BinarySearchTree t;
    t.insert(12);
    t.insert(10);
    t.insert(15);
    t.remove(15);
    t.inorder();
    cout << endl;
    return 0;
}
