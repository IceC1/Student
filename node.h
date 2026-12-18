/*
Node class for studentlist.
 */
#include<iostream>
#include"student.h"

using namespace std;

class Node {
 public:
  Node(Student* current); // Constructor that sets the created node's stored student pointer.
  ~Node(); // Destructor. Removes the allocated memory from the heap when this instance of Node is deleted.
  void setNext(Node* next_node); // Sets the Node* next to whatever is inputted.
  Node* getNext(); // Returns next.
  Student* getStudent(); // Returns student.
 private:
  Node* next;
  Student* student;
};
