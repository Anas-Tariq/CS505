class List {
    // data members
    class node {
        public:
        int key;
        char data;
        node *next;
    };
    node *head, *cursor, *prev;
    //function members
    public:
    List(); //default constructor
    ~List();
    bool listIsEmpty(); // return true if list is empty
    bool curIsEmpty(); // return true if cursor is empty
    void toFirst(); // set cursor to head
    bool atFirst(); // return true if the cursor is equal to head
    void advance(); // go to the next node
    void toEnd(); // to move current position to the last node
    bool atEnd();  // return true if the cursor is equal to the last node
    int listSize(); // return the size of the list
    void updateData(char d); // update data portion in the current node
    void updateKey(int k); // update Key portion in the current node
    char retrieveData(); // retrieve data from the current node
    //void retrieveData (char &x); // retrieve data from the current node by reference
    void insertFirst (int key, char d); // insert a new node at the first of the linked list
    void insertAfter (int key, char d); // insert a new node after the node that cursor pointed
    void insertBefore (int key, char d); // insert a new node before the node that cursor pointed
    void insertEnd (int key, char d); // insert a new node at the last of the linked list
    void deleteNode (); // delete the node which the cursor is on and move the cursor to the next node
    void deleteFirst(); // delete first node
    void deleteEnd(); // delete last node
    void makeListEmpty(); // delete all nodes in the list
    bool search(char k); // search in the linked list by key
    void traverse(); // print out all the linked list keys and data
    void orderInsert(const char &d, const int &k); // insert node by order

    // Added methods
    int duplicatedData(char d); // return the number of duplication of the data
    int retrieveKey(); // retrieve key from the current node
};