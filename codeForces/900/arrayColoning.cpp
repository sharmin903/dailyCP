#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long>a(n);
        for(long long i=0; i<n;i++){
            cin>>a[i];
        }
        map<long long, long long>mp;
        for(long long i=0;i<n;i++){
            mp[a[i]]++;
        }
        long long higest_current_frequency=0;
        for(auto i:mp){
            higest_current_frequency=max(higest_current_frequency,i.second);
        }
        long long operation=0;
        while(higest_current_frequency<n){
            operation++;
            if(higest_current_frequency*2<=n){
                operation+=higest_current_frequency;
                higest_current_frequency*=2;
            }
            else{
                operation+=n-higest_current_frequency;
                higest_current_frequency=n;
            }
        }
        cout<<operation<<endl;
    }
}