// Question: Create three static objects with the help of the constructor of the following class.
// Student
// {
// 	name;
// 	roll;
// 	section;
// 	math_marks;
// 	cls;
// }
// Then compare those 3 objects and print who got the highest math_marks and print his/her name.


#include <bits/stdc++.h>
using namespace std;

class Student{

    public:
    char name[100];
    int roll;
    char section;
    int math_marks;
    int cls;

    Student( char name[],int roll, char section, int math_marks,int cls){

        strcpy(this->name,name);
        this->roll = roll;
        this->section = section;
        this->math_marks = math_marks;
        this->cls = cls;
    }

};

int main() {
    
    Student obj1("suhag",1,'a',90, 10);
    Student obj2("sakib",2,'a',80,10);
    Student obj3("rahim",3,'a',75,10);

     Student highest = obj1;

    if (obj2.math_marks > highest.math_marks) {
        highest = obj2;
    }

    if (obj3.math_marks > highest.math_marks) {
        highest = obj3;
    }

    cout << highest.name << endl;

    return 0;
}