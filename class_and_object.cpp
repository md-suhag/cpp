#include <bits/stdc++.h>
using namespace std;

class Student{

    public:
    char name[100];
    int roll;
    double gpa;
};

int main() {
    
    Student a,b;
    // a.roll = 10;
    // a.gpa = 3.9;
    // char temp[100] = "Suhag Ahmed";
    // strcpy(a.name, temp);

    cin.getline(a.name, 100);
    cin  >> a.roll >> a.gpa ;

    cin.ignore();
    
    cin.getline(b.name, 100);
    cin  >> b.roll >> b.gpa ;

    cout << a.name << " " << a.roll << " " << a.gpa << endl;
    cout << b.name << " " << b.roll << " " << b.gpa << endl;

    return 0;
}