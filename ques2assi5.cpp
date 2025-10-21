#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    
    Node(int value) {
        data = value;
        next = NULL;
    }
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList() {
        head = NULL;
    }

    void insertAtEnd(int value) {
        Node* newNode = new Node(value);
        
        if (head == NULL) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    int countOccurrences(int key) {
        int count = 0;
        Node* temp = head;
        
        while (temp != NULL) {
            if (temp->data == key) {
                count++;
            }
            temp = temp->next;
        }
        return count;
    }

    void deleteAllOccurrences(int key) {
        if (head == NULL) {
            return;
        }
        
        // Delete from beginning if head contains key
        while (head != NULL && head->data == key) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
        
        if (head == NULL) {
            return;
        }
        
        // Delete from middle and end
        Node* current = head;
        Node* prev = NULL;
        
        while (current != NULL) {
            if (current->data == key) {
                prev->next = current->next;
                delete current;
                current = prev->next;
            } else {
                prev = current;
                current = current->next;
            }
        }
    }

    void display() {
        if (head == NULL) {
            cout << "List is empty";
            return;
        }
        
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data;
            if (temp->next != NULL) {
                cout << "->";
            }
            temp = temp->next;
        }
    }
};

int main() {
    LinkedList list;
    
    // Create the linked list: 1->2->1->2->1->3->1
    list.insertAtEnd(1);
    list.insertAtEnd(2);
    list.insertAtEnd(1);
    list.insertAtEnd(2);
    list.insertAtEnd(1);
    list.insertAtEnd(3);
    list.insertAtEnd(1);
    
    int key = 1;
    
    cout << "Input Linked List: ";
    list.display();
    cout << endl;
    
    int count = list.countOccurrences(key);
    cout << "Count: " << count << endl;
    
    list.deleteAllOccurrences(key);
    
    cout << "Updated Linked List: ";
    list.display();
    cout << endl;
    
    return 0;
}
