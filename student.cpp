#include<iostream>
#include"student.h"

using namespace std;

Student::Student(char* set_first, char* set_last, int set_id, float set_gpa) {
  first = set_first;
  last = set_last;
  id = set_id;
  gpa = set_gpa;
}

Student::~Student() {
  first = nullptr;
  last = nullptr;
}

void Student::Print() {
  cout << "Name: " << first << ", " << last << endl;
  cout << "Id: " << id << endl;
  cout << "Gpa: " << gpa << endl;
}
  
char* Student::getFirst() {
  return first;
}

char* Student::getLast() {
  return last;
}

int Student::getId() {
  return id;
}

float Student::getGpa() {
  return gpa;
}
