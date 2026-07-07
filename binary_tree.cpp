#include <iostream>
using namespace std;

class Node {
public:
    int value;
    Node* left;
    Node* right;

    Node(int v) {
        value = v;
        left = 0;
        right = 0;
    }
};

class Tree {
private:
    Node* center; // node 0
    Node* leftMost;
    Node* rightMost;

public:
    Tree() {
        center = new Node(0);
        leftMost = center;
        rightMost = center;
    }

    void insert(char dir, int val) {
        Node* newNode = new Node(val);
        if (dir == 'L') {
            newNode->right = leftMost;
            leftMost->left = newNode;
            leftMost = newNode;
        } else {
            newNode->left = rightMost;
            rightMost->right = newNode;
            rightMost = newNode;
        }
    }

    void traverse(Node* node) {
        if (!node) return;
        cout << node->value << " ";
        traverse(node->right);
    }

    void printOrder() {
        traverse(leftMost);
        cout << endl;
    }
};

int main() {
    int n;
    char instr[105];

    cin >> n;
    cin >> instr;

    Tree tree;
    for (int i = 0; i < n; i++) {
        tree.insert(instr[i], i + 1);
    }

    tree.printOrder();
    return 0;
}
