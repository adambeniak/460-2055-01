#include "node.h"

Node::Node(int data) {
    this->data = data;
    this->left = nullptr;
    this->right = nullptr;
}

Node::~Node() {
    if(this->left != nullptr) {
        delete this->left;
    }
    if(this->right != nullptr) {
        delete this->right;
    }
}

Node* Node::createNext(int data) {
    if (data < this->data) {
        if (this->left == nullptr) {
            this->left = new Node(data);
            return this->left;
        } else {
            return this->left->createNext(data);
        }
    } else {
        if (this->right == nullptr) {
            this->right = new Node(data);
            return this->right;
        } else {
            return this->right->createNext(data);
        }
    }
}