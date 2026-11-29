#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int maxNum = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        maxNum = max(maxNum, a[i]);

    }
    cout << maxNum;
    return 0;
}