#include <iostream>
using namespace std;
class node {
public:
    int data;
    node* next;

    node() {
        data = 0;
        next = NULL;
    }
    };


class stack {
    node* top;
public:
    stack() {
        top = NULL;
    }

    bool isempty() {
        if (top == NULL) {
            return true;
        }
        else {
            return false;
        }
    }

    void push(int item) {

        node* newnode = new node();
        newnode->data = item;
        if (isempty()) {
           
            newnode->next = NULL;
            top = newnode;

        }
        else {

            newnode->next = top;
            top = newnode;
        }
    }

        void display(){
            node* temp = top;
            while (temp != NULL)
            {
                cout << temp->data << "  ";
                temp = temp->next;
            }
            cout << endl;
        }

        void pop() {
            node* temp=top;
            top = top->next;
            delete temp;


        }

        void peek() {
            cout << top->data << endl;
        }

        void counter() {
            int count = 0;
            node* temp = top;
            while (temp != NULL)
            {
               
                count++;
                temp = temp->next;
            }
            cout << count;
        }

        bool isfound(int item) {
            bool found = false;
            node* temp = top;
            while (temp != NULL) {
                if (temp->data == item) 
                    found=true;
                    temp = temp->next;
                
            }
            return found;
        }

     };

        int main(){

            stack lst;
            int item;
            for (int i = 0; i < 3; i++) {
                cout << "add item :";
                cin >> item;
                lst.push(item);
                cout << endl;
                lst.display();
            }
            cout << "count :";
            lst.counter();
            cout << endl;
            cout << "the top :";
            lst.peek();

            cout << endl;
            cout << "enter item you want to search about it :";
            cin >> item;
            cout << lst.isfound(item);
            cout << endl;

            
            lst.pop();
            cout << "items after deleted :";
            lst.display();

            cout << "the top :";
            lst.peek();
            cout << "count :";
            lst.counter();
            
           


           
            return 0;
        }
   
