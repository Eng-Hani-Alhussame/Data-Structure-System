#include "PriorityQueueLinked.h"
//#include "Student.h"
//#include <iostream>
//using namespace std;


PriorityQueue::PriorityQueue()
{
    front = nullptr;
}

void PriorityQueue::Insert(Student s)
{
    Node* newNode = new Node(s);
    Node* current = front;
    Node* prev = nullptr;

    while (current && current->data.Id >= s.Id)
    {
        prev = current;
        current = current->next;
    }

    if (!prev)
    {
        newNode->next = front;
        front = newNode;
    }
    else
    {
        prev->next = newNode;
        newNode->next = current;
    }
}

void PriorityQueue::Delete(int id)
{
    if (!front)
    {
        cout << "Queue is empty\n";
        return;
    }
    Node* current = front;
    Node* prev = nullptr;
    // البحث عن الطالب بالـ Id
    while (current && current->data.Id != id)
    {
        prev = current;
        current = current->next;
    }
    // لو ما حصلنا الطالب
    if (!current)
    {
        cout << "Student not found!\n";
        return;
    }
    // لو الطالب هو أول عنصر
    if (!prev)
    {
        front = front->next;
    }
    else
    {
        prev->next = current->next;
    }

    delete current;
    cout << "Student with ID " << id << " deleted successfully!\n";
}

void PriorityQueue::Update(int id, Student newData)
{
    Node* current = front;
    Node* prev = nullptr;
    while (current && current->data.Id != id)
    {
        prev = current;
        current = current->next;
    }
    if (!current)
    {
        cout << "Student not found!\n";
        return;
    }
    if (!prev) front = current->next;
    else prev->next = current->next;

    current->data = newData;
    current->next = nullptr;
    Node* tempCurrent = front;
    Node* tempPrev = nullptr;
    while (tempCurrent && tempCurrent->data.Average() >= newData.Average())
    {
        tempPrev = tempCurrent;
        tempCurrent = tempCurrent->next;
    }
    if (!tempPrev)
    {
        current->next = front;
        front = current;
    }
    else
    {
        tempPrev->next = current;
        current->next = tempCurrent;
    }
}

void PriorityQueue::Search(int id)
{
    Node* current = front;
    while (current)
    {
        if (current->data.Id == id)
        {
            current->data.print();
            return;
        }
        current = current->next;
    }
    cout << "Student not found!\n";
}

void PriorityQueue::Print()
{
    Node* current = front;
    while (current)
    {
        current->data.print();
        current = current->next;
    }
}
