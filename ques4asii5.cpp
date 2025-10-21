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
 
    void reverse() { 
        Node* prev = NULL; 
        Node* current = head; 
        Node* next = NULL; 
         
        while (current != NULL) { 
            next = current->next; 
            current->next = prev; 
            prev = current; 
            current = next; 
        } 
        head = prev; 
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
        cout << endl; 
    } 
}; 
 
int main() { 
    LinkedList list; 
     
    // Create the linked list: 1->2->3->4 
list.insertAtEnd(1); 
list.insertAtEnd(2); 
list.insertAtEnd(3); 
list.insertAtEnd(4); 
cout << "Original Linked List: "; 
list.display(); 
list.reverse(); 
cout << "Reversed Linked List: "; 
list.display(); 
return 0; 
}
