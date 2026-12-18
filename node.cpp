#include<iostream>
#include"node.h"

using namespace std;

//Constructor.
Node::Node(Student* current) {
  student = current;
  next = nullptr;
}

//Destructor.
Node::~Node() {
  delete student;
  student = nullptr;
  next = nullptr;
}

//Sets next.
void Node::setNext(Node* next_node) {
  next = next_node;
}

//Returns next.
Node* Node::getNext() {
  return next;
}

//Returns student.
Student* Node::getStudent() {
  return student;  
}
