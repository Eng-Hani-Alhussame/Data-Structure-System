#pragma once
#pragma once
#include "Student.h"
#include <iostream>
using namespace std;

class StudentArray
{
private:
    Student arr[100];
    int size;
public:
    StudentArray();

    void Insert(Student s);
    void Delete(int id);
    void Update(int id, Student newData);
    void Search(int id);
    void Print();
};
