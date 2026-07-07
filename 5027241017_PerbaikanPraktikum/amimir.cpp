#include <iostream>
#include <algorithm>
using namespace std;

class Node {
public:
    int key;
    Node* left;
    Node* right;
    int height;

    Node(int val) : key(val), left(nullptr), right(nullptr), height(1) {}
};

class AVLTree {
private:
    Node* root;

    int getHeight(Node* node) {
        if (node == nullptr){
            return 0;
        }
        return node->height;
    }

    int getBalance(Node* node) {
        if (node == nullptr){ 
            return 0;
        }
        return getHeight(node->left) - getHeight(node->right);
    }

    Node* rotateRight(Node* y) {
        Node* x = y->left;
        Node* T2 = x->right;
        x->right = y;
        y->left = T2;
        y->height = 1 + max(getHeight(y->left), getHeight(y->right));
        x->height = 1 + max(getHeight(x->left), getHeight(x->right));
        return x;
    }

    Node* rotateLeft(Node* x) {
        Node* y = x->right;
        Node* T2 = y->left;
        y->left = x;
        x->right = T2;
        x->height = 1 + max(getHeight(x->left), getHeight(x->right));
        y->height = 1 + max(getHeight(y->left), getHeight(y->right));
        return y;
    }

    Node* insert(Node* node, int key) {
        if (node == nullptr){
            return new Node(key);
        }
        if (key < node->key){
            node->left = insert(node->left, key);
        }else if (key > node->key){
            node->right = insert(node->right, key);
        }else{
            return node;
        }
        node->height = 1 + max(getHeight(node->left), getHeight(node->right));
        int balance = getBalance(node);
        if (balance > 1 && key < node->left->key){
            return rotateRight(node);
        }    
        if (balance < -1 && key > node->right->key){
            return rotateLeft(node);
        }
        if (balance > 1 && key > node->left->key) {
            node->left = rotateLeft(node->left);
            return rotateRight(node);
        }
        if (balance < -1 && key < node->right->key) {
            node->right = rotateRight(node->right);
            return rotateLeft(node);
        }
        return node;
    }

public:
    AVLTree() : root(nullptr) {}

    void insert(int key) {
        root = insert(root, key);
    }

    int getRootHeight() {
        return getHeight(root);
    }
};

int main() {
    int n,val;
    AVLTree tree;
    cin >> n;    
    for (int i = 0; i < n; i++) {        
        cin >> val;
        tree.insert(val);
        cout << tree.getRootHeight() << endl;
    }
    return 0;
}
