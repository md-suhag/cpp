#include <bits/stdc++.h>
using namespace std;

int main() {
    
    int a,b;
    char s[2];

    cin >> a >> s >> b ;

    if (*s == '<'){
        a <b ? cout << "Right" : cout << "Wrong";
    }else if (*s == '='){
        a == b ? cout << "Right" : cout << "Wrong";
    }else if( *s == '>'){
         a > b ? cout << "Right" : cout << "Wrong";
    }


    return 0;
}