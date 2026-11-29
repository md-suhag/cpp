#include <bits/stdc++.h>
using namespace std;

class Student{


    public:
    int roll;
    int cls;
    double gpa;

    Student(int roll, int cls, double gpa){
        this->roll = roll;
        this->cls = cls;
        this->gpa =gpa;

    }
    // Student(int r, int c, double g){
    //     roll = r;
    //     cls = c;
    //     gpa =g;

    // }
};

int main() {
    
    Student a(1,5,5.00);

    cout << a.roll <<  " " << a.cls <<" " << a.gpa << endl;

    return 0;
}