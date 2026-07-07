#include <iostream>
#include <string>
using namespace std;

class Stack
{
private:
    struct StackNode
    {
        char data;
        StackNode *next;
        StackNode(char value) : data(value), next(nullptr) {}
    };
    StackNode *_top;
    unsigned _size;

public:
    Stack()
    {
     _top = nullptr;
     _size = 0;
    }

    ~Stack()
    {
        while (!isEmpty()){
            pop();
        }
    }

    bool isEmpty() const
    {
        return (_top == nullptr);
    }

    unsigned size() const
    {
        return _size;
    }

    void push(char value)
    {
        StackNode *newnode = new StackNode(value);
        
        if (newnode){
            _size++;
            if(isEmpty()){
                newnode->next = nullptr;
            }else{
                newnode->next=_top;
            }
            _top = newnode;
        }
    }

    void pop()
    {
        if (!isEmpty()){
            StackNode *temp = _top;
            _top = _top->next;
            free(temp);
            _size--;

        }
    }

    char top() const
    {
        if (!isEmpty()){
            return _top->data;
        }

        throw runtime_error("Stack kosong");
    }

};

int main()
{
    char close1 = ')';
    char close2 = '}';
    char close3 = ']';
    int terbuka1 = 0;
    int terbuka2 = 0;
    int terbuka3 = 0;
    int tertutup;
    string input;
    Stack myStack;
    cin >> input;
    for(char& c : input) {        
        // if (c == '[' || c == '{' ||c == '('){
            myStack.push(c);
            // terbuka++;
    }
    
    while (!myStack.isEmpty()) {
    // printf("%c ", myStack.top());
        if(myStack.top() == '{'){
            terbuka1++;
        }else if(myStack.top() == '('){
            terbuka2++;
        }else if(myStack.top() == '['){
            terbuka3++;
        }else if(myStack.top() == '}'){
            terbuka1--;
            tertutup++;
        }else if(myStack.top() == ')'){
            terbuka2--;
            tertutup++;
        }else if(myStack.top() == ']'){
            terbuka3--;
            tertutup++;
        }
        myStack.pop();
    }
    if (terbuka1+terbuka2+terbuka3 == 0){
        cout << tertutup;
    }else{
        cout << "LUPA NUTUP";
    }
    return 0;
}