#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        long long count_zero=0;
        for(int i=0; i<n;i++){
            if(a[i]==0){
                count_zero++;           
            }
        }
        long long group=0;
        for(int i=0;i<n;i++){
            if(a[i]!=0 && (i==0||a[i-1]==0)){
                group++;
            }
        }
        cout<<min(group,2LL)<<"\n";
    }
    return 0;
}