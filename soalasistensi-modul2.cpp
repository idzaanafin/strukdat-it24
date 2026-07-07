#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

class CircularDoublyLinkedList {
private:
    Node* head;

public:
    CircularDoublyLinkedList() {
        head = nullptr;
    }

    void insert(int val) {
        Node* newNode = new Node(val);
        if (!head) {
            head = newNode;
            head->next = head;
            head->prev = head;
        } else {
            Node* tail = head->prev;
            tail->next = newNode;
            newNode->prev = tail;
            newNode->next = head;
            head->prev = newNode;
        }
    }

    void deleteAt(int k) {
        if (!head) return;

        Node* curr = head;
        int count = 1;

        // Hitung jumlah node
        int total = 1;
        Node* temp = head->next;
        while (temp != head) {
            total++;
            temp = temp->next;
        }

        // Penyesuaian k
        if (k <= 1) k = 1;
        else if (k > total) k = total;

        // Hapus node ke-k
        for (int i = 1; i < k; ++i) {
            curr = curr->next;
        }

        if (curr == head) {
            head = head->next;
        }

        curr->prev->next = curr->next;
        curr->next->prev = curr->prev;

        // Jika tinggal 1 node
        if (curr == curr->next) {
            head = nullptr;
        }

        delete curr;
    }

    void print() {
        if (!head) return;
        Node* temp = head;
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != head);
        cout << endl;
    }
};

int main() {
    int n, k;
    cin >> n >> k;
    CircularDoublyLinkedList list;
    for (int i = 0; i < n; ++i) {
        int val;
        cin >> val;
        list.insert(val);
    }

    list.deleteAt(k);
    list.print();

    return 0;
}
