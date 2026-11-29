#include <bits/stdc++.h>
using namespace std;

int main() {
    int t,n;
    cin >> t;

    for (int i = 0; i < t; i++)
    {
    int n;
    cin >> n;
    int a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int smallestResult = INT_MAX;
    for (int i = 0; i < n-1; i++)
    {
        for ( int j = i+1; j < n; j++)
        {   
           smallestResult =  min((a[i] + a[j] + j -i), smallestResult);
        }
        
    }

    cout << smallestResult << endl;
    }
    

    
    
    return 0;
}