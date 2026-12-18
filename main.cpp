/*
Elijah Chan 10/5/2026
Stores the data of multiple students (First name, Last name, Student ID, gpa) using nodes.
Allows the user to add to, remove from, and print a list of these students.
*/
#include<iostream>
#include<cstring>
#include"node.h"
#include"student.h"

using namespace std;

//Adds the user's inputted values to a student variable that is added to the the end of the node.
void Add(Node* &head) {
  char* first = new char[20];
  char* last = new char[20];
  int id = 0;
  float gpa = 0.0;

  cout << "What is the students first name?: ";
  cin.getline(first, 20);
  
  cout << "What is the students last name?: ";
  cin.getline(last, 20);
  
  cout << "What is the students id?: ";
  cin >> id;
  
  cout << "What is the students gpa?: ";
  cin >> gpa;
  
  //If the node is empty the head Node* is created with the inputted values.
  if (head == nullptr) {
    head = new Node(new Student(first, last, id, gpa));
  }
  //If not then iterate through the node until you reach a nullptr and then add another node at the end.
  else {
    Node* current = head;
    while (true) {
      Node* next = current->getNext();
      if (next != nullptr) {
	current = next;
      }
      else {
	break;
      }
    }
    current->setNext(new Node(new Student(first, last, id, gpa)));
  }   
}

//Iterates through each student in the node recursively and prints out their information.
void Print(Node* next) {
  if (next != nullptr) {
    (next->getStudent())->Print();
    Print(next->getNext());
  }
}

//Removes the student from the node with a matching id to the input. 
void Remove(Node* next, int id) {
  //Checks if the end of the node is reached without a matching id.
  if (next->getNext() == nullptr) {
    cout << "That id doesn't exist" << endl;
    return;
  }
  //If the next student in the node has a matching id then set the current node's next node to the node two nodes down and delete the skipped over node.
  if (id == next->getNext()->getStudent()->getId()) {
    Node* removed = next->getNext();
    next->setNext(next->getNext()->getNext());
    delete removed;
  }
  else {
    Remove(next->getNext(), id);
  }
}
    

int main() {
  Node* head = nullptr;
  char input[7];
  int id;
  bool running = true;
  cout.precision(3);
  cout.setf(ios::showpoint);

  //Runs the execution loop.
  while (running) {
    cout << "Enter a command(add/print/quit): ";
    cin.getline(input, 7);

    if (!strcmp(input, "add")) {
      Add(head);
      cin.ignore();
    }
    else if (!strcmp(input, "print")) {
      Print(head);
    }
    else if (!strcmp(input, "remove")) {
      cout << "What id would you like to remove?: ";
      cin >> id;
      cin.ignore();
      if (id == head->getStudent()->getId()) {
	Node* new_head = head->getNext();
	delete head;
	head = nullptr;
	head = new_head;
      }
      else {
	Remove(head, id);
      }
    }
    else if (!strcmp(input, "quit")) {
      running = false;
    }
    else {
      cout << "Invalid command." << endl;
    } 
  }
}
