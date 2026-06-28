#pragma once

class Node {

    public:
        Node(int data);
        ~Node();
        Node* createNext(int data);

    private:
        int data;
        Node* left;
        Node* right;

};