#include<bits/stdc++.h>
using namespace std;

int main() {
    int t,n;
    cin >> t;
    while(t--){
        cin >> n;
    
        int h=n , c = 0;
        int k;
        while(h!=0) {
            if(h>=1 && h<=9)
            k = h;

            h = h/10;
            c++;
        }
        cout << 9*(c-1) + k << endl;
    }
    return 0;
}