#include <bits/stdc++.h>
using namespace std;

int main() {
   int t , n , m , k;
   cin >> t;
   while(t--) {
    int c = 0 , count = 0;
    cin >> n >> m >> k;
    string s;
    cin >> s;
    for(int i=0;i<n;i++){
        if(s[i]=='0') {
            c++;
            if(c==m) {
            count++;
            i = i + k-1;
            c = 0;}
        }
        else
        c = 0;
    }
    cout << count << endl;
   }
    return 0;
}