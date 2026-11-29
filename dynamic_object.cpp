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
};

Student* fun(int roll,int cls, double gpa){

   Student* rahim = new Student(roll, cls, gpa);

   return rahim;
};

int main() {
    
    Student* karim = new Student(1,5,5.00);
    Student* rahim = fun(2,5,4.90);

    cout << karim->roll << " " << karim->cls << " " << karim->gpa << endl;
    cout << rahim->roll << " " << rahim->cls << " " << rahim->gpa << endl;

    return 0;
}