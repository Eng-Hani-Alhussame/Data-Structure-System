#include "Array.h"

// Constructor
StudentArray::StudentArray()
{
    size = 0;
}

// إدخال طالب جديد
void StudentArray::Insert(Student s)
{
    if (size < 100)
    {
        arr[size++] = s;
    }
    else
    {
        cout << "Array full\n";
    }
}

// حذف طالب بالـ ID
void StudentArray::Delete(int id)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i].Id == id)
        {
            for (int j = i; j < size - 1; j++)
            {
                arr[j] = arr[j + 1];
            }
            size--;
            return;
        }
    }
    cout << "Student not found!\n";
}

// تعديل بيانات طالب
void StudentArray::Update(int id, Student newData)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i].Id == id)
        {
            arr[i] = newData;
            return;
        }
    }
    cout << "Student not found!\n";
}

// البحث عن طالب
void StudentArray::Search(int id)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i].Id == id)
        {
            arr[i].print();
            return;
        }
    }
    cout << "Student not found!\n";
}

// طباعة جميع الطلاب
void StudentArray::Print()
{
    for (int i = 0; i < size; i++)
    {
        arr[i].print();
    }
}
