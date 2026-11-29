#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
    {
       
            
        int n,s;

        cin >> n >> s;

        int a[n];

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int result = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = i+1; j < n; j++)
            {
                for (int k = j+1; k < n; k++)
                {
                    
                    if(a[i]+a[j]+a[k] == s){
                        result = 1;
                        break;
                    }
                }
                
            }
            
        }
        
        if(result == 1){
            
            cout << "YES" << endl;
        }else if (result == 0){
            
            
            cout << "NO" << endl;

        
        }
}
    


    return 0;
}