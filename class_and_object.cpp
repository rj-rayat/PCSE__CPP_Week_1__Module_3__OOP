#include <bits/stdc++.h>
using namespace std;
class Student
{
    public:
    char name[100];
    int roll;
    double gpa;
};

int main()
{
    Student a, b;

    // char temp_a[100] = "Rj";
    // char temp_b[100] = "Rayat";
   
    // a.roll = 5; a.gpa = 4.6;  strcpy(a.name, temp_a);
    // b.roll = 6; b.gpa = 4.2;  strcpy(b.name, temp_b);

    cin.getline ( a.name, 100);
    cin >> a.roll >> a.gpa;
    cin.ignore();
    cin.getline (b.name, 100);
    cin >> b.roll >> b.gpa;

    
    

    cout << a.name << " " << a.roll << " " << a.gpa << endl;
    cout << b.name << " " << b.roll << " " << b.gpa << endl;
    
    return 0;
}