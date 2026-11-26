#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
    int roll;
    double gpa;
    int age;

    Student(int r, double g, int a)
    {
        roll = r;
        gpa = g;
        age = a;
    }
};

Student* fun()
{
    Student* rayat = new Student(5, 3.5, 24);
    return rayat;
};
int main()
{
    // Student rayat(5, 3.5, 24);

    Student* obj = fun();

    cout << obj->roll << " " << obj->gpa << " " << obj->age;
    return 0;
}