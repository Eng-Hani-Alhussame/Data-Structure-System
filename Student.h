#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Student
{
public:
    int Id;
    string Name;
    int Age;
    string Nationality;
    string Gender;
    string Department;
    int Level;
    vector<float> Degrees; // درجات عدة مواد


    Student(int id = 0, string name = "", int age = 0, string nationality = "",
        char gender = ' ', string department = "", int level = 0,
        const vector<float>& degrees = {});

    // حساب المعدل
    float Average() const;

    // طباعة بيانات الطالب
    void print() const;
};
