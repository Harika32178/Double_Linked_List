#include <bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* next;
    Node* prev;

    Node(int val){
        data = val;
        next = NULL;
        prev = NULL;
    }
};
//  insertion operations
// insertion at head

void insertAtBeginning(Node*& head,int val){

    Node* newNode = new Node(val);

    if(head != NULL){
        head->prev = newNode;
    }

    newNode->next = head;
    head = newNode;
}
  // insertion at the end

void insertAtEnd(Node*& head,int val){

    Node* newNode = new Node(val);

    if(head == NULL){
        head = newNode;
        return;
    }

    Node* temp = head;

    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
}

// insertion at the position

void insertAtPosition(Node*& head, int pos, int val) {

    Node* newNode = new Node(val);

    if(pos == 1) {
        newNode->next = head;
        if(head != NULL) head->prev = newNode;
        head = newNode;
        return;
    }

    Node* p1 = head;

    for(int i = 1; i < pos-1 && p1 != NULL; i++) {
        p1 = p1->next;
    }

    if(p1 == NULL) return;

    Node* p2 = p1->next;

    newNode->next = p2;
    newNode->prev = p1;

    p1->next = newNode;

    if(p2 != NULL) {
        p2->prev = newNode;
    }
}

// deletion operations
// deletion at head

void deleteFirst(Node*& head){

    if(head == NULL) return;

    Node* temp = head;

    head = head->next;

    if(head != NULL){
        head->prev = NULL;
    }

    delete temp;
}

// deletion at end

void deleteLast(Node*& head){

    if(head == NULL) return;

    if(head->next == NULL){
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;

    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->prev->next = NULL;

    delete temp;
}

// deletion at position

void deleteAtPosition(Node*& head, int pos){

    if(head == NULL) return;

    if(pos == 1){
        Node* temp = head;
        head = head->next;

        if(head != NULL){
            head->prev = NULL;
        }

        delete temp;
        return;
    }

    Node* p1 = head;

    for(int i = 1; i < pos-1 && p1 != NULL; i++){
        p1 = p1->next;
    }

    if(p1 == NULL || p1->next == NULL) return;

    Node* p2 = p1->next;

    p1->next = p2->next;

    if(p2->next != NULL){
        p2->next->prev = p1;
    }

    delete p2;
}

// printing the list

void printList(Node* head){

    Node* temp = head;

    while(temp != NULL){
        cout << temp->data << " <-> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}
