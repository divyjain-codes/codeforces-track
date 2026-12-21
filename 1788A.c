#include<bits/stdc++.h>
using namespace std;
int main() {
    int t,n;
    cin >> t;

    while(t--) {
        int count = 0;
        cin >> n;
        vector<int>a(n);

        for(int i=0;i<n;i++){
            cin >> a[i];

            if(a[i] == 2) 
            count++;
        }
        if(count%2!=0)
        cout << "-1" << endl;

        else{
            int target = count/2;
            int counts = 0;
            for(int j=0;j<n;j++){
                if(a[j]%2 == 0)
                counts++;

                if(counts == target) {
                cout << j+1 << endl; break;}
            }
        }
    }
    return 0;
}