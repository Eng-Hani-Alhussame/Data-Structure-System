#include "Student.h"

// المُنشئ
Student::Student(int id, string name, int age, string nationality,
    char gender, string department, int level, const vector<float>& degrees)
{
    Id = id;
    Name = name;
    Age = age;
    Nationality = nationality;
    Gender = gender;
    Department = department;
    Level = level;
    Degrees = degrees;
}

// حساب المعدل
float Student::Average() const
{
    if (Degrees.empty()) return 0;
    float sum = 0;
    for (float d : Degrees) sum += d;
    return sum / Degrees.size();
}

// طباعة بيانات الطالب
void Student::print() const
{
    cout << "ID: " << Id << " | Name: " << Name << " | Age: " << Age
        << " | Nationality: " << Nationality << " | Gender: " << Gender
        << " | Department: " << Department << " | Level: " << Level
        << " | Degrees: ";
    for (float d : Degrees) cout << d << " ";
    cout << "| Average: " << Average() << endl;
}
