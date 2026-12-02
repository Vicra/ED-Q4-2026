#include <iostream>
using std::cout;
using std::endl;
#include "binarysearchtree.h"

int main(){
    BinarySearchTree t;
    t.insert(12);
    t.insert(23);
    t.insert(16);
    t.insert(49);
    t.insert(34);
    t.insert(42);
    t.insert(45);
    t.print();
    cout << t.search(46) << endl;
    t.preorder();
    return 0;
}
