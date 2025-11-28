#include <iostream>
// function implementation
#include "List.h"
using namespace std;
List::List() {
    head = prev = cursor = nullptr;
}
List::~List(){
    makeListEmpty();
}
bool List::listIsEmpty(){ 
    if (head == nullptr)
    return true;
    else
    return false;
    // or replace the previous with next line
    // return (head == NULL)
}
bool List::curIsEmpty() { 
    return (cursor == nullptr);
}
void List::toFirst() { 
    cursor = head;
    prev = nullptr;
}
bool List::atFirst() { 
    // if (listIsEmpty()) {
    //     if(curIsEmpty()) {
    //         return true;
            
    //     }
    //     else
    //         return false;
    // }
    // else
    return (!curIsEmpty() && cursor == head);
    // note: i still see that cursor == head is enough
}
void List::advance() { 
    if (curIsEmpty()) return;
    prev = cursor;
    cursor = cursor->next;
}
void List::toEnd() { 
    toFirst();
    while(cursor->next != nullptr) 
        advance();
    
}
bool List::atEnd() { 
    return (!curIsEmpty() && cursor->next == nullptr);
}
// void List::toNode(int k) {
//     if (listIsEmpty()) return;
//     toFirst();
//     while(k != cursor->key) {

//     }
// }
int List::listSize() { 
    // My Solution
    int size = 0;
    toFirst();
    while(!curIsEmpty()) {      
        size++;
        advance();
    }
    return size;
    ////////////////////
    //Drs
    // node *p; 
    // int count = 0;
    // if (!listIsEmpty()) {
    //     toFirst();
    //     p = cursor;
    //     while (p!=NULL)
    //     {
    //         count++;
    //         advance();
    //     }   
    // }
    // return count;
}
void List::updateData(char d) { 
    cursor->data = d;
}
void List::updateKey(int k) { 
    cursor->key = k;
}
char List::retrieveData() {
    if (cursor == nullptr) {
        throw std::runtime_error("Cursor is NULL");
    }
        return cursor->data;    
}
// void List::retrieveData(char &x) {    
//         x = cursor->data;    
// }
void List::insertFirst (int k, char d) { 
    node *p = new node;
    p->data = d;
    p->key = k;
    
    p->next = head;
    head = p;
    cursor = head;
    prev = nullptr;
}
void List::insertAfter (int k, char d) { 
    if (listIsEmpty()) {insertFirst(k, d); return;}

    node *p = new node;
    p->data = d;
    p->key = k;
    
    p->next = cursor->next;
    cursor->next = p;
    prev = cursor;
    cursor = p;
}
void List::insertBefore (int k, char d) { 
    node *p = new node;
    p->data = d;
    p->key = k;
    
    if (cursor == head) {
        p->next = head;
        head = p;
        cursor = p;
        prev = nullptr;
    } else {
        p->next = cursor;
        prev->next = p;
        cursor = p;
    }
}
void List::insertEnd (int k, char d) { 
    if (listIsEmpty()) {
        insertFirst(k,d);
    } else {
        toEnd();
        insertAfter(k, d);
    }
}
void List::deleteNode() {
    if (curIsEmpty()) return;

    node* p = cursor;

    
    if (atFirst()) {
        head = head->next;
        cursor = head;
        prev = nullptr;
        delete p;
        return;
    }
    
    prev->next = cursor->next;
    cursor = cursor->next; 
    delete p;
}
void List::deleteFirst() {
    if (!listIsEmpty()) {
        toFirst();
        deleteNode();
    }
    // node *p;
    // toFirst();
    // p = cursor;
    // cursor= cursor->next;
    // head = cursor;
    // delete p;
}
void List::deleteEnd() {
    if (!listIsEmpty()) {
        toEnd();
        deleteNode();
    }
}
void List::makeListEmpty() {
    // MINE
    // if (!ListIsEmpty()) {
    //     toFirst();
    //     while (!ListIsEmpty) {            
    //         node *p;
    //         p = cursor;
    //         cursor = cursor->next;
    //         delete p;
    //     }
    // }
    toFirst();
    while(!listIsEmpty()) {
        deleteNode();
    }
}

bool List::search(char k) {
    // MINE
    if (listIsEmpty()) return false;
    toFirst();
    while(!curIsEmpty()) {
        if (cursor->key == k) return true;
        advance();
    }
    return false;
    // Recursion
    // if (cursor->key == k) {
    //     return true;
    // } else {
    //     if (atEnd() && cursor->key !=k) {
    //         return false;
    //     } else {

    //         cursor = cursor->next;
    //         search(k);
    //     }
    // }
    //return false;

    // DR solution
    // bool found = false;
    // toFirst();
    // while((!found) && (cursor !=NULL))
    //     if (k == cursor->key) found = true;
    //         else Advance();
    // return found;
}

void List::traverse() {
    // I used new node instead of cursor to avoid the null issue when the cursor reach the last node
    node *temp = head;
        while (temp != nullptr) {
            cout << temp-> data << " - " << temp->key << endl;
            temp = temp->next;
        }
}

void List::orderInsert(const char &d, const int &k) {
    toFirst();
    while((!curIsEmpty()) && (k > cursor->key))
        advance();
    if(cursor == head) insertFirst(k, d);
        else insertBefore(k, d);
}

int List::duplicatedData(char d) {
    int count = 0;
    if (listIsEmpty()) return 0;
    toFirst();
    while(!curIsEmpty()) {
        if (cursor->data == d) count++;
        advance();
    }
    return count;
}
int List::retrieveKey() {
    if (cursor == nullptr) {
        throw std::runtime_error("Cursor is NULL");
    }
        return cursor->key;    
}