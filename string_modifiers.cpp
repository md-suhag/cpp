#include <bits/stdc++.h>
using namespace std;

int main() {
    
    string s = "Hello";

    s += "world";
    s.append("Hi");
    s.push_back('H');
    s.pop_back();

    string s2 = "replace";

    // s = s2;
    s.assign("assigned");
    // s.erase(2,2);
    // s.replace(1,2, "Haha");

    s.insert(1,"Suhag");
    cout << s << endl;

    return 0;
}