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
Linkedlist merge(Linkedlist& list1, Linkedlist& list2) {
	Linkedlist result;
	Node* a= list1.head;
	Node* b = list2.head;
	Node* mergeHead= nullptr;
        Node* mergeTail= nullptr;

	

};

int main() {
    Linkedlist kelasA;
    Linkedlist kelasB;
    int n,val;
    cin >> n;
    for (int i=0;i<n;i++){
        cin >> val;
//        kelas
        kelasA.insert(val);
    }
    cin>> n;
    for (int i=0;i<n;i++){
        cin >> val;
        kelasB.insert(val);
    }
    kelasA.print();
    return 0;
}
