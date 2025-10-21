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

    void insertAtBeginning(int value) {
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
        cout << "Inserted " << value << " at beginning\n";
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
        cout << "Inserted " << value << " at end\n";
    }

    void insertAfterValue(int existingValue, int newValue) {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }
        
        Node* temp = head;
        while (temp != NULL && temp->data != existingValue) {
            temp = temp->next;
        }
        
        if (temp == NULL) {
            cout << "Value not found\n";
        } else {
            Node* newNode = new Node(newValue);
            newNode->next = temp->next;
            temp->next = newNode;
            cout << "Inserted " << newValue << " after " << existingValue << "\n";
        }
    }

    void insertBeforeValue(int existingValue, int newValue) {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }
        
        if (head->data == existingValue) {
            insertAtBeginning(newValue);
            return;
        }
        
        Node* temp = head;
        Node* prev = NULL;
        
        while (temp != NULL && temp->data != existingValue) {
            prev = temp;
            temp = temp->next;
        }
        
        if (temp == NULL) {
            cout << "Value not found\n";
        } else {
            Node* newNode = new Node(newValue);
            prev->next = newNode;
            newNode->next = temp;
            cout << "Inserted " << newValue << " before " << existingValue << "\n";
        }
    }

    void deleteFromBeginning() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }
        
        Node* temp = head;
        head = head->next;
        cout << "Deleted " << temp->data << " from beginning\n";
        delete temp;
    }

    void deleteFromEnd() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }
        
        if (head->next == NULL) {
            cout << "Deleted " << head->data << " from end\n";
            delete head;
            head = NULL;
            return;
        }
        
        Node* temp = head;
        while (temp->next->next != NULL) {
            temp = temp->next;
        }
        
        cout << "Deleted " << temp->next->data << " from end\n";
        delete temp->next;
        temp->next = NULL;
    }

    void deleteSpecificValue(int value) {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }
        
        if (head->data == value) {
            deleteFromBeginning();
            return;
        }
        
        Node* temp = head;
        Node* prev = NULL;
        
        while (temp != NULL && temp->data != value) {
            prev = temp;
            temp = temp->next;
        }
        
        if (temp == NULL) {
            cout << "Value not found\n";
        } else {
            prev->next = temp->next;
            cout << "Deleted node with value " << value << "\n";
            delete temp;
        }
    }

    void searchNode(int value) {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }
        
        Node* temp = head;
        int position = 1;
        
        while (temp != NULL) {
            if (temp->data == value) {
                cout << "Value found at position " << position << "\n";
                return;
            }
            temp = temp->next;
            position++;
        }
        
        cout << "Value not found\n";
    }

    void display() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }
        
        Node* temp = head;
        cout << "List: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << "\n";
    }
};

int main() {
    LinkedList list;
    int option, value, existingValue;
    
    while(true) {
        cout << "\n1. Insert at beginning\n";
        cout << "2. Insert at end\n";
        cout << "3. Insert after a value\n";
        cout << "4. Insert before a value\n";
        cout << "5. Delete from beginning\n";
        cout << "6. Delete from end\n";
        cout << "7. Delete specific value\n";
        cout << "8. Search for a value\n";
        cout << "9. Display list\n";
        cout << "10. Exit\n";
        cout << "Enter option: ";
        cin >> option;
        
        if(option == 1) {
            cout << "Enter value: ";
            cin >> value;
            list.insertAtBeginning(value);
        }
        else if(option == 2) {
            cout << "Enter value: ";
            cin >> value;
            list.insertAtEnd(value);
        }
        else if(option == 3) {
            cout << "Enter existing value: ";
            cin >> existingValue;
            cout << "Enter new value: ";
            cin >> value;
            list.insertAfterValue(existingValue, value);
        }
        else if(option == 4) {
            cout << "Enter existing value: ";
            cin >> existingValue;
            cout << "Enter new value: ";
            cin >> value;
            list.insertBeforeValue(existingValue, value);
        }
        else if(option == 5) {
            list.deleteFromBeginning();
        }
        else if(option == 6) {
            list.deleteFromEnd();
        }
        else if(option == 7) {
            cout << "Enter value to delete: ";
            cin >> value;
            list.deleteSpecificValue(value);
        }
        else if(option == 8) {
            cout << "Enter value to search: ";
            cin >> value;
            list.searchNode(value);
        }
        else if(option == 9) {
            list.display();
        }
        else if(option == 10) {
            break;
        }
        else {
            cout << "Invalid option\n";
        }
    }
    
    return 0;
}
