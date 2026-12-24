#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
    int n;
    cin>>n;
    vector<long long>a(n);
    for(long long i=0;i<n;i++){
        cin>>a[i];
    }
    map<long long, long long>mp;
    for(long long i=0; i<n;i++){
        mp[a[i]]++;
    }
    long long current_higest_rep=0;
    for(auto i:mp){
        current_higest_rep=max(current_higest_rep,i.second);
    }
    long long operation=0;
    while(current_higest_rep<=n){
        operation++;
        if(current_higest_rep*2<=n){
            operation+=current_higest_rep;
            current_higest_rep*=2;
        }
        else{
            operation+=n-current_higest_rep;
            current_higest_rep=n;
        }
    }
cout<<operation<<endl;
}

}