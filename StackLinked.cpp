#include "StackLinked.h"

// Constructor
Stack::Stack()
{
    top = NULL;
}

// إدخال عنصر (Push)
void Stack::Insert(Student s)
{
    StackNode* newNode = new StackNode(s);
    newNode->next = top;
    top = newNode;
}

// حذف من الأعلى (Pop)
void Stack::Delete(int id)
{
    if (!top)
    {
        cout << "Stack empty\n";
        return;
    }

    StackNode* current = top;
    StackNode* prev = nullptr;

    // البحث عن الطالب بالـ id
    while (current && current->data.Id != id)
    {
        prev = current;
        current = current->next;
    }

    // لو الطالب غير موجود
    if (!current)
    {
        cout << "Student not found!\n";
        return;
    }

    // لو الطالب هو أول عنصر (top)
    if (!prev)
        top = top->next;
    else
        prev->next = current->next;

    delete current;
    cout << "Student with ID " << id << " deleted successfully!\n";
}


// تعديل بيانات طالب باستخدام current و prev
void Stack::Update(int id, Student newData) {
    StackNode* current = top;
    StackNode* prev = NULL;

    while (current)
    {
        if (current->data.Id == id)
        {
            current->data = newData;
            return;
        }
        prev = current;
        current = current->next;
    }
    cout << "Student not found!\n";
}

// البحث عن طالب
void Stack::Search(int id)
{
    StackNode* current = top;
    StackNode* prev = NULL;

    while (current)
    {
        if (current->data.Id == id)
        {
            current->data.print();
            return;
        }
        prev = current;
        current = current->next;
    }
    cout << "Student not found!\n";
}

// طباعة جميع العناصر
void Stack::Print()
{
    StackNode* current = top;
    StackNode* prev = NULL;

    while (current)
    {
        current->data.print();
        prev = current;
        current = current->next;
    }
}
