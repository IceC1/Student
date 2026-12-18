#ifndef STUDENT
#define STUDENT
#include<iostream>

using namespace std;

class Student {
 public:
  Student(char* set_first, char* set_last, int set_id, float set_gpa); // Constructor.
  ~Student(); // Destructor.
  void Print(); // Outputs the stored information.
  char* getFirst(); // Returns first.
  char* getLast(); // Returns last.
  int getId(); // Returns id.
  float getGpa(); // Returns gpa.
 private:
  char* first;
  char* last;
  int id;
  float gpa;
};
#endif
