#pragma once
#include "Student.h"
#include <iostream>
using namespace std;

struct StackNode
{
    Student data;
    StackNode* next;
    StackNode(Student s) : data(s), next(NULL) {}
};

class Stack
{
private:
    StackNode* top;
public:
    Stack();

    void Insert(Student s);   // Push
    void Delete(int id);            // Pop
    void Update(int id, Student newData);
    void Search(int id);
    void Print();
};
