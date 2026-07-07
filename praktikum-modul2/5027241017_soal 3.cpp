/**
 * Implementasi ADT SInglyList (Singly Linked List)
 * 
 * Dibuat dan ditulis oleh Bayu Laksana
 * -- tanggal 22 Januari 2019
 * Diubah oleh Acintya Edria Sudarsono
 * -- 7 Maret 2025
 * Struktur Data 2025
 * Implementasi untuk bahasa C++
 * 
 */

#include <iostream>
#include <string.h>
using namespace std;

class CListNode {
public:
    int data;
    CListNode *next;

    CListNode(int value) : data(value), next(nullptr) {}
};

// Circular Singly Linked List class
class CircularSinglyList {
private:
    CListNode *_head;
    unsigned _size;

public:
    CircularSinglyList() : _head(nullptr), _size(0) {}

    bool isEmpty() {
        return _head == nullptr;
    }

    void pushFront(int value) {
        CListNode *newNode = new CListNode(value);
        if (isEmpty()) {
            newNode->next = newNode; // Point to itself
            _head = newNode;
        } else {
            CListNode *tail = _head;
            while (tail->next != _head)
                tail = tail->next;
            newNode->next = _head;
            tail->next = newNode;
            _head = newNode;
        }
        _size++;
    }

    void pushBack(int value) {
        CListNode *newNode = new CListNode(value);
        if (isEmpty()) {
            newNode->next = newNode;
            _head = newNode;
        } else {
            CListNode *tail = _head;
            while (tail->next != _head)
                tail = tail->next;
            tail->next = newNode;
            newNode->next = _head;
        }
        _size++;
    }

    void popAt(int index) {
        if (!isEmpty() && index < _size) {
            _size--;
            CListNode *temp = _head, *prev = nullptr;

            if (index == 0) {
                CListNode *tail = _head;
                while (tail->next != _head)
                    tail = tail->next;
                _head = _head->next;
                tail->next = _head;
                delete temp;
            } else {
                for (int i = 0; i < index; i++) {
                    prev = temp;
                    temp = temp->next;
                }
                prev->next = temp->next;
                delete temp;
            }
        }
    }

    void insertAt(int index, int value) {
        if (isEmpty() || index >= _size) {
            pushBack(value);
        } else if (index == 0) {
            pushFront(value);
        } else {
            CListNode *newNode = new CListNode(value);
            CListNode *temp = _head;
            for (int i = 0; i < index - 1; i++)
                temp = temp->next;
            newNode->next = temp->next;
            temp->next = newNode;
            _size++;
        }
    }

    void traverse() {
        if (!isEmpty()) {
            CListNode *temp = _head;
            do {
                cout << temp->data << " ";
                temp = temp->next;
            } while (temp != _head);
            cout << endl;
        }
    }
};


int main() {
    string op;
    int lenl =0;
    int val,idx;
    CircularSinglyList myList;
        cin>> op;
	if (op == "TAMBAH_BELAKANG"){
                cin >> val;
                myList.pushBack(val);
		lenl++;
        }else if(op == "TAMBAH_DEPAN"){
                cin >> val;

                myList.pushFront(val);
		lenl++;
        }else{
		cout << "Operasi gagal";
		return 0;
	}
    while(true){
	cin>> op;
        if (op == "TAMBAH_BELAKANG"){
		cin >> val;

		myList.pushBack(val);
		lenl++;
        }else if(op == "TAMPILKAN"){
		myList.traverse();
	        break;
	}else if(op == "TAMBAH_DEPAN"){
		cin >> val;

                myList.pushFront(val);
		lenl++;
	}else if(op =="SISIP"){
		cin >> idx;
		cin >> val;

                myList.insertAt(idx,val);
		lenl++;
	}else if(op == "HAPUS"){
		cin >> idx;
		myList.popAt(idx);
		lenl--;
	}else{
		cout << "Operasi gagal";
		break;
	}
    }


    cout << endl;
    return 0;
}
