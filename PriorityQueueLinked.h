#pragma once
#include "Student.h"
#include <iostream>
using namespace std;

struct Node
{
    Student data;
    Node* next;
    Node(Student s) : data(s), next(NULL) {}
};

class PriorityQueue
{
private:
    Node* front;
public:
    PriorityQueue();

    void Insert(Student s);
    void Delete(int id);
    void Update(int id, Student newData);
    void Search(int id);
    void Print();
};
