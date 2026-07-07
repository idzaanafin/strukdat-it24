// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
// Definition of a Node in a singly linked list
struct Node {
  
    int data;
    Node* next;
    Node(int data)
    {
        this->data = data;
        this->next = nullptr;
    }
};

class Linkedlist {
private:
    Node* head;
    Node* tail;

public:
    Linkedlist() {
        head = nullptr;
        tail = nullptr;
    }

    void insert(int val) {
        Node* newNode = new Node(val);
        if (!head) {
            head = newNode;
            tail = newNode;
        } else {

            tail->next = newNode;
            tail = newNode;
        }
    }

    void print() {
        Node* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
    }
};


int main() {
    int x, n;
    cin >> x;
    cin >> n;
    Linkedlist* kurang = new Linkedlist();
    Linkedlist* lebih = new Linkedlist();
    
    for (int i=0; i<n;i++){
        int val;
        cin >> val;
        if (val< x){
            kurang->insert(val);
        }else if (val >= x){
            lebih->insert(val);
        }
    }

    kurang->print();
    lebih->print();

    return 0;
}