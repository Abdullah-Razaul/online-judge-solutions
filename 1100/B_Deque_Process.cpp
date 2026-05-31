#include <bits/stdc++.h>
using namespace std;
const int mod = 676767677;
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
#define coutv(v)      \
    for (auto &i : v) \
        cout << i << " ";
#define cinv(v)       \
    for (auto &i : v) \
        cin >> i;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#include <bits/stdc++.h>
using namespace std;
int main()
{
    optimize();
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        cinv(v);
        vector<int>le(n);
        vector<int>ri(n);
        for(int i=0;i<n-3;i++){
            if(v[i]<v[i+1] && v[i+1] < v[i+2] && v[i+2] < v[i+3]){
                le[i] = i+1;
            }
            else if(v[i]>v[i+1] && v[i+1] > v[i+2] && v[i+2] > v[i+3]){
                le[i] = i+1;
            }
        }
        for(int i = n-1;i>=3;i--){
            if(v[i-3] < v[i-2] && v[i-2] < v[i-1] && v[i-1]<v[i]){
                ri[i] = i+1;
            }
            else if(v[i-3] > v[i-2] && v[i-2] > v[i-1] && v[i-1]>v[i]){
                ri[i] = i+1;
            }
        }
        for(int i=1;i<n;i++){
            if(ri[i] == 0){
                ri[i] = ri[i-1];
            }
        }
        for(int i=n-2;i>=0;i--){
            if(le[i] == 0){
                le[i] = le[i+1];
            }
        }
        int l = 0 ;
        int r = n-1;
        int cnt  =  n - 4;
        string ss;
        while(cnt--){
            if(le[l] >= l+1 && ri[r]<=r+1){
                if(le[l]-l-1 <= r+1-ri[r]){
                    ss+='L';
                    l++;
                }
                else{
                    ss += 'R';
                    r--;
                }
            }
            else if(le[l] >= l+1){
                ss += 'L';
                l++;
            }
            else if(ri[r] <= r+1){
                ss += 'R';
                r--;
            }
            else{
                ss += 'L';
                l++;
            }
        }
        ss += "LLLL";
        cout<<ss<<endl;
        
    }
}