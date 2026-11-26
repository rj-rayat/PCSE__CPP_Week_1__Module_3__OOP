#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
    int roll;
    double gpa;
    int age;

    Student(int roll, double gpa, int age)
    {
        this->roll = roll;
        this->gpa = gpa;
        this->age = age;
    }
};
int main()
{
    Student rayat(5, 3.5, 24);

    cout << rayat.roll << " " << rayat.gpa << " " << rayat.age;
    return 0;
}