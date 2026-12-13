// Capacity
// s.size() -> returns the size of the string.
// s.max_size() -> returns the maximum size that string can hold.
// s.capacity() -> returns current available capacity of the string.
// s.clear() -> clear the string.
// s.empty() -> return true/false if the string is empty.
// s.resize() -> change the size of the string.


#include <bits/stdc++.h>
using namespace std;

int main() {

    string s;

    s = "suhag";

    cout << s << endl;
    cout << s.size() << endl;
    cout << s.max_size() << endl;
    cout << s.capacity() << endl;

    s = "Md Abdus Salam Suhag, Software Engineer";

    s.resize(100, 'x');

    
    cout << s << endl;
    cout << s.capacity() << endl;
    

    s.clear();

    if(s.empty() == true){

        cout << "Empty" << endl;

    }else{
        cout << "Not Empty" << endl;
    }
    return 0;
}