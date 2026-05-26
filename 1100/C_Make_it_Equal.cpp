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
        int n,k;
        cin>>n>>k;
        vector<int>s(n);
        vector<int>T(n);
        cinv(s);
        cinv(T);
        vector<int>sr;
        vector<int>Tr;
        for(auto val : s){
            sr.push_back(val%k);
        }
        for(auto val : T){
            Tr.push_back(val%k);
        }
        map<int,int>mp;
        for(auto val : sr){
            mp[val]++;
        }
        bool flag = true;
        for(auto val : Tr){
            if(mp[val] > 0){
                mp[val]--;
            }
            else if(mp[k-val]>0){
                mp[k-val]--;
            }
            else{
                flag = false;
                break;
            }
        }
        if(flag) yes
        else no
    }
}