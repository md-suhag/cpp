#include <bits/stdc++.h>

using namespace std;

class Student{

    public:
    int id;
    char name[100];
    char section;
    int totalMarks;


};

int main()
{
    int t;

    cin >> t;

    for (int i = 0; i < t; i++)
    {
            Student obj1;
    cin >> obj1.id >> obj1.name >> obj1.section >> obj1.totalMarks;
    Student obj2;
    cin >> obj2.id >> obj2.name >> obj2.section >> obj2.totalMarks;
    Student obj3;
    cin >> obj3.id >> obj3.name >> obj3.section >> obj3.totalMarks;

    

    Student highest = obj1;

    if (obj2.totalMarks > highest.totalMarks) {
        highest = obj2;
    }

    if (obj3.totalMarks > highest.totalMarks) {
        highest = obj3;
    }

    cout << highest.id << " " << highest.name << " " << highest.section << " " << highest.totalMarks << endl;
        
    }
    


    return 0;
}
