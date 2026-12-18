#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int e = 0;
    int g= 0;
    int y = 0;
    int p = 0;
    int t = 0;


    for (char c : s)
    {
       if(tolower(c) == 'e'){
        e++;
       }else if(tolower(c) == 'g'){
        g++;
       
       }else if(tolower(c) == 'y'){
        y++;

       }else if(tolower(c) == 'p'){
        p++;
       }else if (tolower(c) == 't'){
        t++;
       }
    }

   int ans =  min({e,g,y,p,t});
    

   cout << ans ;

return 0;
}