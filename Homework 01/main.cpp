#include <iostream>
#include "node.h"

int main() {
    Node* root = new Node(5);

    root->createNext(-6);
    root->createNext(7);
    root->createNext(-45);
    root->createNext(6);
    root->createNext(33);

    delete root;

    return 0;
}