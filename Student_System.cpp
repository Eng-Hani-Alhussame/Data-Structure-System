#include <iostream>
#include "Student.h"
#include "PriorityQueueLinked.h"
#include "StackLinked.h"
#include "Array.h"

using namespace std;

// دالة تساعد في إدخال بيانات طالب من المستخدم
Student createStudent()
{
    int id, age, level, numSubjects;
    char gender;
    string name, nationality, department;
    vector<float> degrees;

    cout << "\nEnter Student info:\n";
    cout << "ID: "; cin >> id;

    cout << "Name: ";
    cin >> name;
    cout << "Age: ";
    cin >> age;

    cout << "Nationality: "; cin >> nationality;
    cout << "Gender: "; cin >> gender;
    cout << "Department: "; cin >> department;
    cout << "Level: "; cin >> level;

    cout << " Subjects No: "; cin >> numSubjects;
    degrees.resize(numSubjects);
    for (int i = 0; i < numSubjects; i++)
    {
        cout << "Degree" << (i + 1) << "Between 0 and 100" << ": ";
        cin >> degrees[i];

    }

    return Student(id, name, age, nationality, gender, department, level, degrees);
}


int main()
{
    PriorityQueue pq;
    Stack st;
    StudentArray arr;

    int structure, choice, id;

    do
    {
        cout << "\nChoose Data Structure:\n";
        cout << "1. Priority Queue\n";
        cout << "2. Stack\n";
        cout << "3. Array\n";
        cout << "0. Exit\n";
        cout << "You Chose: ";
        cin >> structure;

        if (structure == 0)
        {
            break;
        }
        else if (structure == 1)
        {
            do
            {
                cout << "\nEnter Process:\n";
                cout << "1. Add Student \n";
                cout << "2. Delete Student\n";
                cout << "3.   Eidt Student's info\n";
                cout << "4. Searching\n";
                cout << "5. Show\n";
                cout << "0. Back to Menu\n";
                cout << "You Chose: ";
                cin >> choice;

                if (choice == 0) {
                    break; // رجوع للقائمة الرئيسية
                }
                if (choice == 1)
                {
                    Student s = createStudent();
                    pq.Insert(s);
                }
                else if (choice == 2)
                {

                    cout << "Enter the student ID to delete : ";
                    cin >> id;
                    pq.Delete(id);

                }
                else if (choice == 3)
                {
                    cout << "Enter the Student ID to Edit: ";
                    cin >> id;
                    Student s = createStudent();
                    pq.Update(id, s);
                }
                else if (choice == 4)
                {
                    cout << "Enter the Student ID to Search   : ";
                    cin >> id;
                    pq.Search(id);
                }
                else if (choice == 5)
                {
                    pq.Print();
                }
                else
                {
                    cout << " Invailid choice!\n";
                }
            } while (true);
        }
        else if (structure == 2)
        {
            do
            {
                cout << "\nEnter Process:\n";
                cout << "1. Add Student \n";
                cout << "2. Delete Student\n";
                cout << "3.   Eidt Student's info\n";
                cout << "4. Searching\n";
                cout << "5. Show\n";
                cout << "0. Back to Menu\n";
                cout << "You Chose: ";
                cin >> choice;


                if (choice == 0) {
                    break; // رجوع للقائمة الرئيسية
                }
                if (choice == 1)
                {
                    Student s = createStudent();
                    st.Insert(s);
                }
                else if (choice == 2)
                {
                    cout << "Enter the student ID to delete : ";


                    cin >> id;
                    st.Delete(id);

                }
                else if (choice == 3)
                {
                    cout << "Enter the Student ID to Edit: ";
                    cin >> id;
                    Student s = createStudent();
                    st.Update(id, s);
                }
                else if (choice == 4)
                {
                    cout << "Enter the Student ID to Search   : ";
                    cin >> id;
                    st.Search(id);
                }
                else if (choice == 5)
                {
                    st.Print();
                }
                else
                {
                    cout << " Invailid choice!\n";
                }
            } while (true);
        }
        else if (structure == 3)
        {
            do
            {
                cout << "\nEnter Process:\n";
                cout << "1. Add Student \n";
                cout << "2. Delete Student\n";
                cout << "3.   Eidt Student's info\n";
                cout << "4. Searching\n";
                cout << "5. Show\n";
                cout << "0. Back to Menu\n";
                cout << "You Chose: ";
                cin >> choice;

                if (choice == 0) {
                    break; // رجوع للقائمة الرئيسية
                }
                if (choice == 1)
                {
                    Student s = createStudent();
                    arr.Insert(s);
                }
                else if (choice == 2)
                {

                    cout << "Enter the student ID to delete : ";
                    cin >> id;
                    arr.Delete(id);

                }
                else if (choice == 3)
                {
                    cout << "Enter the Student ID to Edit: ";
                    cin >> id;
                    Student s = createStudent();
                    arr.Update(id, s);
                }
                else if (choice == 4)
                {
                    cout << "Enter the Student ID to Search   : ";
                    cin >> id;
                    arr.Search(id);
                }
                else if (choice == 5)
                {
                    arr.Print();
                }
                else
                {
                    cout << " Invailid choice!\n";

                }
            } while (true);

        }


    } while (true);

    cout << "\nFinished.\n";
    return 0;
}
