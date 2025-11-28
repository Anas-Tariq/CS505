#include <iostream>
#include <string>
#include "List.h"
#include "stdio.h"
using namespace std;
using std::string;

int main () {
    List l;
    l.insertFirst(1, 'A');
    l.insertAfter(2, 'B');
    l.insertAfter(3, 'C');
    l.insertAfter(4, 'D');
    l.insertAfter(5, 'A');
    l.insertAfter(6, 'E');
    l.insertAfter(7, 'A');

    cout << "1- List size: " << l.listSize() << endl;
    cout << "2- Is the cursor at head? " << l.atFirst() << endl;
    cout << "3- Is the cursor at end node? " << l.atEnd() << endl;    
    cout << "4- Is the cursor empty: " << l.curIsEmpty() << endl;
    l.toFirst();
    
    cout << "5- Is the cursor at head? " << l.atFirst() << endl;
    l.advance();
    
    l.insertBefore(53, 'M');
    l.updateData('N');
    // l.deleteEnd();
    l.updateKey(23);
    cout << "6- The cursor data is: " << l.retrieveData() << endl;
    cout << "7- The cursor key is: " << l.retrieveKey() << endl;
    cout << "8- Is the cursor at end node? " << l.atEnd() << endl;  
    
    l.insertEnd(93, 'Z');
    l.insertEnd(234, 'F');
    l.toEnd();
    // l.deleteNode();
    cout << "9- Is the cursor at end node? " << l.atEnd() << endl;  
    // l.deleteEnd();
    cout << "10- The cursor data is: " << l.retrieveData() << endl;
    cout << "11- List size: " << l.listSize() << endl;
    l.traverse();
    char duplicateChar = 'A';
    cout << "12- number of data occurs for " << duplicateChar <<" is: " << l.duplicatedData(duplicateChar) << endl;
    return 0;
}